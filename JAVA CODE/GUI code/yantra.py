import rclpy
from rclpy.node import Node
from turtlesim.srv import Spawn
from geometry_msgs.msg import Twist
from math import pi, sin, cos

class DrawPatternNode(Node):
    def __init__(self):
        super().__init__('draw_pattern_node')

        # Publisher to control turtle velocity
        self.publisher_ = self.create_publisher(Twist, '/turtle1/cmd_vel', 10)
        
        # Initialize variables
        self.rate = self.create_rate(10)
        self.turtle_speed = 1.0  # Speed of the turtle
        
        self.center_x = 5.5
        self.center_y = 5.5

    def move_turtle(self, linear_speed, angular_speed, duration):
        """ Moves the turtle with given linear and angular speeds for a specified time duration """
        msg = Twist()
        msg.linear.x = linear_speed
        msg.angular.z = angular_speed

        # Publish command to turtle for the duration
        for _ in range(int(duration * 10)):
            self.publisher_.publish(msg)
            self.rate.sleep()

    def stop_turtle(self):
        """ Stops the turtle """
        msg = Twist()
        msg.linear.x = 0.0
        msg.angular.z = 0.0
        self.publisher_.publish(msg)

    def rotate(self, angle):
        """ Rotates the turtle in place by a given angle (in radians) """
        self.move_turtle(0.0, angle, abs(angle / pi))

    def draw_circle(self, radius):
        """ Draws a circle of a given radius """
        circumference = 2 * pi * radius
        linear_speed = 1.0
        angular_speed = linear_speed / radius
        duration = circumference / linear_speed
        
        self.move_turtle(linear_speed, angular_speed, duration)
        self.stop_turtle()

    def draw_square(self, side_length):
        """ Draws a square with the given side length """
        for _ in range(4):
            self.move_turtle(1.0, 0.0, side_length)
            self.rotate(pi / 2)

    def draw_logo_shape(self):
        """ Draws the pattern as seen in the image """
        # Move to starting position for drawing the central square
        self.rotate(pi / 4)  # Rotate to start drawing the square at 45-degree angle
        
        # Draw square in the center
        self.draw_square(3.0)
        
        # Move to the positions for the circles and draw them
        for i in range(4):
            self.move_turtle(3.0, 0.0, 3)  # Move outward to draw circles
            self.draw_circle(1.0)
            self.move_turtle(-3.0, 0.0, 3)  # Move back to the center
            self.rotate(pi / 2)  # Rotate 90 degrees for the next circle

    def draw(self):
        """ Initiates the pattern drawing process """
        self.draw_logo_shape()
        print("Pattern completed!")

def main(args=None):
    rclpy.init(args=args)

    draw_pattern_node = DrawPatternNode()

    try:
        draw_pattern_node.draw()
    except KeyboardInterrupt:
        pass

    draw_pattern_node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

