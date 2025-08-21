
#include "Helper/Includes.h"
#include "Pubgm.h"

//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat

bool TestGGG = false;
bool IsHideEsp(JNIEnv * env, jobject activityObject)
{
 if (TestGGG == true){
return true;
}
}
void native_onSendConfig(JNIEnv *env, jobject thiz, jstring s, jstring v) {
    const char *config = env->GetStringUTFChars(s, 0);
    const char *value = env->GetStringUTFChars(v, 0);

    if (!strcmp(config, "CMD_PARSE_ITEMS")) {
        itemData = json::parse(value);
    } else if (!strcmp(config, "ESP::ITEMS")) {
        u_long itemId = strtoul(value, 0, 0);
        itemConfig[itemId] = !itemConfig[itemId];
    } else {
        Config[config] = (u_long) strtoul(value, 0, 0);
    }
}
    extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Floating_timeshow(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(expiredDate.c_str());
}
        

//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat

#include "MOD/LOGO.h"
extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Floating_onlinename(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("ANTIBANXCHEAT 64bit < v1.4"));
}
/*
extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Floating_channellink(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("https://t.me/SHIZUUCHEATS"));
}
extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Floating_feedbacklink(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("https://t.me/shizuuwasop"));
}
  */
extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Floating_ChannelName(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("JOIN OFFICIAL CHANNEL"));
}
extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Floating_FeedBackName(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("FeedBack"));
}


extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Floating_cfg(JNIEnv *env, jobject activityObject ) {
jstring str = env->NewStringUTF(OBFUSCATE("MarcusCheat_SaveFile.cfg"));
return str;
}

//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat


extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Launcher_LoginNameNrg(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("ShizuuCheats Login"));
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Launcher_Pleaselog(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("Please log in"));
}
extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Launcher_KeyAdd(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("Key..."));
}


//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat


extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Launcher_Login(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("                Login                "));
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Launcher_Cancel(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("               Cancel                "));
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Launcher_Error(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("Error"));
}


extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Launcher_Pleasecheck(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("                               Please check your key                               "));
}
extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Launcher_Ok(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("                         OK                         "));
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_MarcusCheats_Launcher_Loging(JNIEnv *env, jobject activityObject) {
    return env->NewStringUTF(OBFUSCATE("  KEY LOADING...  "));//Loging in.
}
jclass (*orig_FindClass)(JNIEnv *env, const char *name);
int Register1(JNIEnv *env) {
    JNINativeMethod methods[] = {{"onSendConfig", "(Ljava/lang/String;Ljava/lang/String;)V", (void *) native_onSendConfig}/*,
                                 {"onCanvasDraw", "(Landroid/graphics/Canvas;IIF)V",         (void *) native_onCanvasDraw}*/};
    jclass clazz = env->FindClass("com/MarcusCheats/Floating");
    if (!clazz)
        return -1;

    if (env->RegisterNatives(clazz, methods, sizeof(methods) / sizeof(methods[0])) != 0)
        return -1;

    return 0;
}

//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat

int Register2(JNIEnv *env) {
    JNINativeMethod methods[] = {{"Init",  "(Landroid/content/Context;)V", (void *) native_Init},
                                 {"Check", "(Landroid/content/Context;Ljava/lang/String;)Ljava/lang/String;", (void *) native_Check}};

    jclass clazz = env->FindClass("com/MarcusCheats/Launcher");
    if (!clazz)
        return -1;

    if (env->RegisterNatives(clazz, methods, sizeof(methods) / sizeof(methods[0])) != 0)
        return -1;

    return 0;
}

/*
bool IsHideEsp(JNIEnv * env, jobject activityObject) {
if (!Config["RECORDER_HIDE"]) 
return false; 

if (Config["RECORDER_HIDE"]) 
return false;
return true; 
}
*/


int Register3(JNIEnv *env) {
JNINativeMethod methods[] = {{"IsHideEsp","()Z", (void *) IsHideEsp}};
jclass clazz = env->FindClass("com/MarcusCheats/Floating");
if (!clazz)
return -1;
if (env->RegisterNatives(clazz, methods, sizeof(methods) / sizeof(methods[0])) != 0)
return -1;
return 0;
} 










//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat
//LeakedBy: https://t.me/MarcusCheat

JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM *vm, void *reserved) {
    JNIEnv *env;
    vm->GetEnv((void **) &env, JNI_VERSION_1_6);

    if (Register1(env) != 0)
        return -1;

    if (Register2(env) != 0)
        return -1;
        
    if (Register3(env) != 0)
        return -1;
        
    
        pthread_t t;
      pthread_create(&t, 0, Init_Thread, 0);
        
    return JNI_VERSION_1_6;
}
