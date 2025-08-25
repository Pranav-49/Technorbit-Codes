package com.tot.servlet;

import javax.servlet.*;
import java.io.*;
import java.util.*;

public class Date_Servlet extends GenericServlet
{

    public void service(Servletrequest req,ServletResponse res) throws ServletExeption,IOException
    {
        res.setContentType("text/html");
        Date date = new Date();
        PrintWriter pw = res.getWriter();
        pw.println("<h1> Date and Time is : "+date+"</h1>");
        pw.close();
    }
};