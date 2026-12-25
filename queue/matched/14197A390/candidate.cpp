// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14197A390;
struct Object_14197A390_1;
struct Object_14197A390_2;
struct Object_14197A390_3;
struct Object_14197A390_4;
struct Object_14197A390_5;
struct Object_14197A390_6;
struct Object_14197A390_7;
struct Object_14197A390_7
{
    char _unk0x00[0x404];
    unsigned int n404;                      // 0x404
};
struct Object_14197A390_6
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14197A390_5
{
    void* _unk0x00[2];
};
struct Object_14197A390_4
{
    char _unk0x00[0x410];
    unsigned char n410;                     // 0x410
};
struct Object_14197A390_3
{
    char _unk0x00[0x410];
    unsigned char n410;                     // 0x410
};
struct Object_14197A390_2
{
    char _unk0x00[0x410];
    unsigned char n410;                     // 0x410
};
struct Object_14197A390_1
{
    char _unk0x00[0x410];
    unsigned char n410;                     // 0x410
};
struct Object_14197A390
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014AF2F360[];   // 0x000000014AF2F360
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014197CD30(void*, void*);   // 0x000000014197CD30
void* sub_0000000141980670(void*);   // 0x0000000141980670
void* sub_0000000141981EF0(void*, void*);   // 0x0000000141981EF0
void* sub_0000000141982570(void*, void*);   // 0x0000000141982570
bool sub_0000000141982870(void*);   // 0x0000000141982870
bool sub_00000001419828D0(void*);   // 0x00000001419828D0
void* sub_0000000141982910(void*);   // 0x0000000141982910
void sub_00000001419832F0(void*, unsigned char, void*);   // 0x00000001419832F0
void sub_00000001419837A0(void*);   // 0x00000001419837A0
void* sub_0000000141984C80(void*);   // 0x0000000141984C80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197A390
void sub_000000014197A390(void* pArg1, void* pArg2)
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 0x4A1, (char const*)"StartPlatformAuthorizationRequest");
    Object_14197A390* pLocal1 = (Object_14197A390*)sub_0000000141982570(g_000000014AF2F360, nullptr);
    if (!sub_00000001419828D0(&pLocal1->nA0))
    {
        sub_00000001419837A0(pLocal1);
        void* pLocal2 = sub_0000000141980670(pArg2);
        sub_0000000141981EF0(&((Object_14197A390_1*)sub_0000000141982910(&pLocal1->nA0))->n410, pLocal2);
        return;
    }
    if (!*(unsigned char*)sub_0000000141982910(&pLocal1->nA0))
    {
        if (sub_0000000141982870(&((Object_14197A390_2*)sub_0000000141982910(&pLocal1->nA0))->n410))
        {
            Buffer tLocal3;
            InlineString16(&tLocal3);
            void* pLocal4 = &((Object_14197A390_3*)sub_0000000141982910(&pLocal1->nA0))->n410;
            sub_00000001419832F0(pLocal4, 0, &tLocal3);
            FreeBuffer(tLocal3);
        }
        sub_00000001419837A0(pLocal1);
        void* pLocal5 = sub_0000000141980670(pArg2);
        sub_0000000141981EF0(&((Object_14197A390_4*)sub_0000000141982910(&pLocal1->nA0))->n410, pLocal5);
        return;
    }
    Object_14197A390_5 tLocal6;
    Object_14197A390_5* pLocal7 = &tLocal6;
    void* pLocal8 = sub_0000000141984C80(&((Object_14197A390_6*)sub_0000000141982910(&pLocal1->nA0))->n01);
    void* pLocal9 = (void*)(unsigned long long)((Object_14197A390_7*)sub_0000000141982910(&pLocal1->nA0))->n404;
    Buffer tLocal10;
    sub_000000014197CD30(&tLocal10, sub_00000001403BEC40(pLocal7, pLocal8, pLocal9));
    sub_00000001419832F0(pArg2, 1, &tLocal10);
    FreeBuffer(tLocal10);
}
