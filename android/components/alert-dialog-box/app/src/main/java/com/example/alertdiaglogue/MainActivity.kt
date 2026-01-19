package com.example.alertdiaglogue

import android.os.Bundle
import android.widget.Toast
import androidx.activity.enableEdgeToEdge
import androidx.appcompat.app.AlertDialog
import androidx.appcompat.app.AppCompatActivity
import androidx.core.view.ViewCompat
import androidx.core.view.WindowInsetsCompat
import com.example.alertdiaglogue.databinding.ActivityMainBinding

class MainActivity : AppCompatActivity() {
    lateinit var binding: ActivityMainBinding
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        enableEdgeToEdge()
        setContentView(R.layout.activity_main)
        binding = ActivityMainBinding.inflate(layoutInflater)
        setContentView(binding.root)

        binding.btn1.setOnClickListener {
      val builder1 = AlertDialog.Builder(this)
          builder1.setTitle("Are you Sure:")
            builder1.setMessage("Do you want to close the App")
            builder1.setIcon(R.drawable.ic_launcher_foreground)
            builder1.setPositiveButton("Yes"){dialogInterface, which ->
                finish()
            }
            builder1.setNegativeButton("No"){dialogInterface, which ->
            }
            builder1.show()


        }
        binding.btn2.setOnClickListener {
            val options = arrayOf("gulabjamun", "modak", "kaju katli")
            var SelectedIndex =0
            val builder2 = AlertDialog.Builder(this)
            builder2.setTitle("Are you Sure:")
            builder2.setSingleChoiceItems(options, 0) { dialog, which ->
                SelectedIndex = which
            }
            builder2.setPositiveButton("Submmit") { dialogInterface, which ->
                Toast.makeText(this, "sucessful selected ${options[SelectedIndex]}", Toast.LENGTH_SHORT).show()

            }
            builder2.setNegativeButton("No") { dialogInterface, which ->
                Toast.makeText(this, "you clicked on No", Toast.LENGTH_SHORT).show()
            }
            builder2.show()
        }
        binding.btn3.setOnClickListener {

            val options = arrayOf("Gulabjamun", "Modak", "Kaju Katli")
            val selectedItems = BooleanArray(options.size)

            val builder = AlertDialog.Builder(this)
            builder.setTitle("Are you sure?")

            builder.setMultiChoiceItems(options, selectedItems) { _, which, isChecked ->
                selectedItems[which] = isChecked
            }

            builder.setPositiveButton("Submit") { _, _ ->
                val result = StringBuilder()

                for (i in options.indices) {
                    if (selectedItems[i]) {
                        result.append(options[i]).append(", ")
                    }
                }

                Toast.makeText(
                    this,
                    "Selected: $result",
                    Toast.LENGTH_SHORT
                ).show()
            }

            builder.setNegativeButton("No") { _, _ ->
                Toast.makeText(this, "You clicked No", Toast.LENGTH_SHORT).show()
            }

            builder.show()
        }




        ViewCompat.setOnApplyWindowInsetsListener(findViewById(R.id.main)) { v, insets ->
            val systemBars = insets.getInsets(WindowInsetsCompat.Type.systemBars())
            v.setPadding(systemBars.left, systemBars.top, systemBars.right, systemBars.bottom)
            insets
        }
    }
}