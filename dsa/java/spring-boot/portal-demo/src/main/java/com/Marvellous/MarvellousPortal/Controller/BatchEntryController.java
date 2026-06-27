package com.Marvellous.MarvellousPortal.Controller;

import com.Marvellous.MarvellousPortal.Entity.BatchEntry;
import org.springframework.web.bind.annotation.*;

import java.util.ArrayList;
import java.util.HashMap;
@RequestMapping("/batches")
@RestController//(sends return type direct no https
public class BatchEntryController {
    private HashMap<Long, BatchEntry> batchentries =
            new HashMap<Long, BatchEntry>();
    //select * from batches
    @GetMapping
    public ArrayList<BatchEntry> getall(){
        return new ArrayList<>(batchentries.values());
    }
    @PostMapping
    public String createEntry(@RequestBody BatchEntry myentry)//myentry is an obj of batchEntry class
    {
        batchentries.put(myentry.getId(), myentry);//batchentries.put(1,obj)
        return "Batch entry added successfully";
    }
    @DeleteMapping("/id(myid")
    public void deleteEntryById(@PathVariable Long myid){
        batchentries.remove(myid);
    }
    @PostMapping("/id(myid")
  public void updateEntryByid(@PathVariable Long myid,@RequestBody BatchEntry myentry){//update (1,obj)
        myentry.setId(myid);
        batchentries.put(myid,myentry);
    }
}
