package com.example.interactiveapp

import android.os.Bundle
import android.widget.Button
import android.widget.LinearLayout
import androidx.activity.enableEdgeToEdge
import androidx.appcompat.app.AppCompatActivity
import androidx.core.view.ViewCompat
import androidx.core.view.WindowInsetsCompat

class MainActivity : AppCompatActivity() {
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        enableEdgeToEdge()
        setContentView(R.layout.activity_main)
        val ButtonDark= findViewById<Button>(R.id.btnDark)
        val ButtonLight= findViewById<Button>(R.id.btnLight)
        val layout=findViewById<LinearLayout>(R.id.main)
        ButtonLight.setOnClickListener {
            layout.setBackgroundResource(R.color.yellow)
        }
        ButtonDark.setOnClickListener {
            layout.setBackgroundResource(R.color.black)
        }
        ViewCompat.setOnApplyWindowInsetsListener(findViewById(R.id.main)) { v, insets ->
            val systemBars = insets.getInsets(WindowInsetsCompat.Type.systemBars())
            v.setPadding(systemBars.left, systemBars.top, systemBars.right, systemBars.bottom)
            insets
        }
    }
}