package com.cdh.kotlincpp

import android.app.Activity
import android.os.Bundle
import android.view.Gravity
import android.widget.TextView

class MainActivity : Activity() {
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)

        val message = TextView(this).apply {
            gravity = Gravity.CENTER
            textSize = 20f
            text = NativeBridge.greeting("Android")
        }
        setContentView(message)
    }
}
