package com.example.day21photoframe

import android.annotation.SuppressLint
import android.media.Image
import android.os.Bundle
import android.widget.ImageButton
import android.widget.ImageView
import androidx.activity.enableEdgeToEdge
import androidx.appcompat.app.AppCompatActivity
import androidx.core.view.ViewCompat
import androidx.core.view.WindowInsetsCompat


class MainActivity : AppCompatActivity() {

    var currentImage = 0
   lateinit var image: Image
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        enableEdgeToEdge()
        setContentView(R.layout.activity_main)
        supportActionBar?.hide()
        val prevButton = findViewById<ImageButton>(R.id.imageButton)
        val nextButton = findViewById<ImageButton>(R.id.imageButton2)
        val imageView = findViewById<ImageView>(R.id.pic0)
        val imageView1 = findViewById<ImageView>(R.id.pic1)
           prevButton.setOnClickListener {
               val idcurrentimagestring = "pic" + currentImage.toString()
               val idcurrentimageint =
                   resources.getIdentifier(idcurrentimagestring, "id", packageName)
               image = findViewById(idcurrentimageint)
               currentImage = (currentImage - 1 + 2) % 2

               val idimagetoshow = "pic" + currentImage.toString()
               val idimagetoshowint =
                   resources.getIdentifier(idcurrentimagestring, "id", packageName)
               image = findViewById(idimagetoshowint)
           }

           nextButton.setOnClickListener {
               val idcurrentimagestring = "pic" + currentImage.toString()
               val idcurrentimageint =
                   resources.getIdentifier(idcurrentimagestring, "id", packageName)
               image = findViewById(idcurrentimageint)
               currentImage = (currentImage +1 + 2) % 2

               val idimagetoshow = "pic" + currentImage.toString()
               val idimagetoshowint =
                   resources.getIdentifier(idcurrentimagestring, "id", packageName)
               image = findViewById(idimagetoshowint)

           }

            ViewCompat.setOnApplyWindowInsetsListener(findViewById(R.id.main)) { v, insets ->
                val systemBars = insets.getInsets(WindowInsetsCompat.Type.systemBars())
                v.setPadding(systemBars.left, systemBars.top, systemBars.right, systemBars.bottom)
                insets
            }

        }

    }
