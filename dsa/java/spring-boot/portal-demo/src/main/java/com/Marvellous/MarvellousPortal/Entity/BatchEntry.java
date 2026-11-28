package com.Marvellous.MarvellousPortal.Entity;

public class BatchEntry {
    private long id;
    private String name;
    private int fees;
    public long getId(){
        return id;
    }
    public void setId(long yash){
        this.id = yash;
    }
    public String getName (){
        return name;
    }
    public void setName(String name){
        this.name = name;
    }
    public int getFees(){
        return fees;
    }
    public  void setFees(int fees){
        this.fees = fees;
    }
}
