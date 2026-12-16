#include <jni.h>

#include "cdh_core.hpp"

#include <string>

extern "C" JNIEXPORT jstring JNICALL
Java_com_cdh_kotlincpp_NativeBridge_greeting(JNIEnv* env, jobject /* this */,
                                             jstring name) {
    const char* name_chars = env->GetStringUTFChars(name, nullptr);
    if (name_chars == nullptr) {
        return nullptr;
    }

    const std::string result = cdh::greeting(name_chars);
    env->ReleaseStringUTFChars(name, name_chars);
    return env->NewStringUTF(result.c_str());
}
