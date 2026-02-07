package com.example.day22project2

import android.app.Activity
import android.view.View
import android.view.ViewGroup
import android.widget.ArrayAdapter
import android.widget.TextView
import de.hdodenhof.circleimageview.CircleImageView

private fun Unit.eachitem() {


    data class MyAddapter(val context: Activity, val arrayList: ArrayList<user>) :
        ArrayAdapter<user>(context, R.layout.eachitem, arrayList) {

        override fun getView(position: Int, convertView: View?, parent: ViewGroup): View {
            val inflater = context.layoutInflater
            val view = inflater.inflate(R.layout.eachitem, null)
            val user = arrayList[position]
            val image = view.findViewById<CircleImageView>(R.id.profile_image)
            val name = view.findViewById<TextView>(R.id.textView4)
            val lastmsg = view.findViewById<TextView>(R.id.textView5)
            image.setImageResource(user.imageid)
            name.text = user.name
            lastmsg.text = user.lastmsg

            return super.getView(position, convertView, parent)
        }
    }
}