package com.example.day22project2

import android.annotation.SuppressLint
import android.os.Bundle
import android.widget.ListView
import androidx.activity.enableEdgeToEdge
import androidx.appcompat.app.AppCompatActivity
import androidx.core.view.ViewCompat
import androidx.core.view.WindowInsetsCompat

class MainActivity : AppCompatActivity() {

    lateinit var userArrayList: ArrayList<user>

    @SuppressLint("MissingInflatedId")
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        enableEdgeToEdge()
        setContentView(R.layout.activity_main)

        val name = arrayOf("Yash Bhondave", "Raj Bhondave", "Mahesh Bhondave", "Deepa Bhondave")
        val lastmsg = arrayOf("Hello world", "Hellooo", "Hello guies", "Hello")
        val phonenum = arrayOf("8208034079", "8793727230", "9850700486", "0123456789")
        val imageid = intArrayOf(R.drawable.yash, R.drawable.yash, R.drawable.yash, R.drawable.yash)
        userArrayList = ArrayList()
        for (each in name.indices) {
            val user = user(name[each], lastmsg[each], phonenum[each], imageid[each])
            userArrayList.add(user)
        }
        val listView = findViewById<ListView>(R.id.Listview)
        listView.isClickable = true
        listView.adapter = addapter(this, userArrayList)

        ViewCompat.setOnApplyWindowInsetsListener(findViewById(R.id.main)) { v, insets ->
            val systemBars = insets.getInsets(WindowInsetsCompat.Type.systemBars())
            v.setPadding(systemBars.left, systemBars.top, systemBars.right, systemBars.bottom)
            insets
        }
    }



}


