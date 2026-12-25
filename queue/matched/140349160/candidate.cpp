// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2ClientGlobalsStrc;
struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_140349160;
struct Object_140349160_1;
struct Object_140349160_2;
struct Object_140349160_3;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_140349160
{
    long long _unk0x00[12];
};
struct Object_140349160_1
{
    char _unk0x00[0x628];
    unsigned char a628[78];
    unsigned char n676;                 // 0x676
    char _unk0x677[0xFF];
    unsigned char n776;                 // 0x776
};
struct Object_140349160_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xFF];
};
struct Object_140349160_3
{
    long long _unk0x00[64];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140350C00(void*, void*, void*, int);   // 0x0000000140350C00
void* sub_00000001403520D0(void*, void*, void*);   // 0x00000001403520D0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void sub_0000000140906550();   // 0x0000000140906550
int sub_00000001419A9240(void*);   // 0x00000001419A9240
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140349160
void sub_0000000140349160()
{
    unsigned char nLocal1 = 0;
    Object_140349160 tLocal2;
    sub_0000000140354060((Object_140354060*)(&tLocal2), 0, (void*)1024, 0);
    Object_140349160_1* pLocal3 = (Object_140349160_1*)GetGlobalInitParams();
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal2), Object_1403558F0((void*)"modinfo.json")) && sub_0000000140350C00(&tLocal2, (void*)"name", &pLocal3->n676, 0) && sub_0000000140350C00(&tLocal2, (void*)"savepath", &pLocal3->n776, 0))
    {
        nLocal1 = 1;
        char aLocal4[256];
        sub_00000001403520D0(aLocal4, (void*)"mods", &pLocal3->n776);
        sub_00000001419A9240(aLocal4);
    }
    if (!nLocal1)
    {
        LogWrite("ModConfig", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 623, "Mod contained malformed configuration, unloading");
        sub_0000000140906550();
        Object_140349160_2 tLocal5;
        __stosb((unsigned char*)(&tLocal5), 0, 256);
        __stosb((unsigned char*)(&tLocal5.n100), 0, 256);
        *(Object_140349160_3*)(&pLocal3->n676) = *(Object_140349160_3*)(&tLocal5);
        pLocal3->a628[0] = 48;
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal2));
}
