// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1419C6100;
struct Object_1419C6100_1;
struct Object_1419C6100_2;
struct Object_1419C6100_3;
struct Object_1419C6100_4;
struct Object_1419C6100_5;
struct Object_1419C6100_6;
struct Object_1419C6100_7;
struct sub_000000014033A950_Object;
struct Object_1419C6100_7
{
    char _unk0x00[0x10];
};
struct Object_1419C6100_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419C6100_5
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1419C6100_4
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1419C6100_3
{
    char _unk0x00[0x10];
};
struct Object_1419C6100_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419C6100_1
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1419C6100
{
    void* _unk0x00[2];
};

extern char g_000000014AF74B58[];   // 0x000000014AF74B58
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void* View(void*, void*);   // 0x000000014035E6F0
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_00000001419C5810();   // 0x00000001419C5810
void* sub_00000001419C6D80();   // 0x00000001419C6D80
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419C6100
bool sub_00000001419C6100(void* pArg1, Object_1419C6100_5* pArg2, int nArg3)
{
    if (!sub_00000001419C5810())
    {
        LogWrite((char const*)"FGlobalSettings", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\GlobalSettings.cpp", 255, (char const*)"Dropping request for key \"%s\" because we're not initialized yet!", pArg1);
        return false;
    }
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AF74B58);
    void* pLocal2 = sub_00000001419C6D80();
    void* pLocal3;
    sub_000000014035CE50(pLocal2, &pLocal3, pArg1);
    void* pLocal4;
    void* pLocal5 = &pLocal4;
    void* pLocal6 = sub_00000001419C6D80();
    Object_1419C6100 tLocal7;
    if (sub_0000000140357070(&pLocal3, *(void**)sub_00000001403541B0((void**)pLocal5, (void**)View(pLocal6, &tLocal7))))
    {
        Object_1419C6100_1* pLocal8 = nullptr;
        void* pLocal9 = &((Object_1419C6100_2*)sub_00000001403574D0(&pLocal3))->n10;
        void* pLocal10;
        sub_000000014044D900(pLocal9, &pLocal10);
        void* pLocal11 = &pLocal10;
        Object_1419C6100_3* pLocal12 = (Object_1419C6100_3*)sub_0000000140450A00(pLocal11);
        for (Object_1419C6100_3* pLocal13 = (Object_1419C6100_3*)sub_0000000140450BA0(pLocal11); pLocal12 != pLocal13; ++pLocal12)
        {
            Object_1419C6100_3* pLocal14 = pLocal12;
            void* pLocal15 = sub_000000014035E1B0(pLocal14);
            unsigned long long nLocal16 = strlen((const char*)pLocal15);
            pLocal8 = (Object_1419C6100_1*)(&pLocal8->an01[nLocal16]);
        }
        sub_0000000140444B00(&pLocal10);
        if ((unsigned long long)pLocal8 > (unsigned long long)(unsigned int)nArg3)
        {
            bool bLocal17 = false;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
            return bLocal17;
        }
        Object_1419C6100_4* pLocal18 = nullptr;
        Object_1419C6100_5* pLocal19 = pArg2;
        void* pLocal20 = &((Object_1419C6100_6*)sub_00000001403574D0(&pLocal3))->n10;
        void* pLocal21;
        sub_000000014044D900(pLocal20, &pLocal21);
        void* pLocal22 = &pLocal21;
        Object_1419C6100_7* pLocal23 = (Object_1419C6100_7*)sub_0000000140450A00(pLocal22);
        for (Object_1419C6100_7* pLocal24 = (Object_1419C6100_7*)sub_0000000140450BA0(pLocal22); pLocal23 != pLocal24; ++pLocal23)
        {
            Object_1419C6100_7* pLocal25 = pLocal23;
            void* pLocal26 = sub_000000014035E1B0(pLocal25);
            long long nLocal27 = (long long)bcStrCopy(pLocal19, (void*)((unsigned long long)(unsigned int)nArg3 - (long long)pLocal18), pLocal26);
            pLocal18 = (Object_1419C6100_4*)(&pLocal18->an01[nLocal27]);
            pLocal19 = (Object_1419C6100_5*)(&pLocal19->an01[nLocal27]);
        }
        sub_0000000140444B00(&pLocal21);
        bool bLocal28 = true;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return bLocal28;
    }
    bool bLocal29 = false;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal29;
}
