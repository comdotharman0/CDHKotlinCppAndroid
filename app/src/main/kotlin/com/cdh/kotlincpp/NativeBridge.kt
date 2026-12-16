package com.cdh.kotlincpp

object NativeBridge {
    init {
        System.loadLibrary("cdh_jni")
    }

    external fun greeting(name: String): String
}
