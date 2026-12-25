// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1419C6450;
struct Object_1419C6450_1;
struct Object_1419C6450_2;
struct Object_1419C6450_3;
struct Object_1419C6450_4;
struct sub_000000014033A950_Object;
struct Object_1419C6450_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419C6450_3
{
    void* _unk0x00[2];
};
struct Object_1419C6450_2
{
    char _unk0x00[0x10];
};
struct Object_1419C6450_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1419C6450
{
    char _unk0x00[0x10];
};

extern char g_000000014AF74B58[];   // 0x000000014AF74B58
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(void*, void*);   // 0x000000014035E6F0
void* sub_00000001403D32B0(void*, void*, void*);   // 0x00000001403D32B0
void* sub_00000001403D3440(void*, int);   // 0x00000001403D3440
void* sub_00000001403D9910(void*, void*, void*, void*);   // 0x00000001403D9910
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
void* sub_00000001403DE840(void*, void*, void*);   // 0x00000001403DE840
bool sub_0000000140477710(void*, void*);   // 0x0000000140477710
void sub_000000014047A240(void*, void*);   // 0x000000014047A240
bool sub_00000001419C5810();   // 0x00000001419C5810
void* sub_00000001419C6D80();   // 0x00000001419C6D80
void* sub_00000001419C6E00(void*);   // 0x00000001419C6E00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419C6450
bool sub_00000001419C6450(void* pArg1, Object_1419C6450_1* pArg2)
{
    if (!sub_00000001419C5810())
    {
        LogWrite((char const*)"FGlobalSettings", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\GlobalSettings.cpp", 299, (char const*)"Dropping request for key \"%s\" because we're not initialized yet!", pArg1);
        return false;
    }
    pArg1 = sub_00000001419C6E00(pArg1);
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AF74B58);
    Object_1419C6450 tLocal2;
    sub_00000001403D3440(&tLocal2, 4);
    Object_1419C6450_1* pLocal4;
    for (Object_1419C6450_1* pLocal3 = pArg2; (pLocal4 = (Object_1419C6450_1*)((long long)pLocal3 + strlen((const char*)pLocal3))) != pLocal3; pLocal3 = (Object_1419C6450_1*)(&pLocal4->n01))
    {
        pLocal3 = (Object_1419C6450_1*)sub_00000001419C6E00(pLocal3);
        Object_1419C6450_2 tLocal5;
        sub_00000001403D32B0(&tLocal5, pLocal3, sub_00000001403DBAB0(sub_00000001419C6D80()));
        sub_00000001403DE840(&tLocal2, &tLocal5, sub_00000001403DBAB0(sub_00000001419C6D80()));
        sub_0000000140355DA0(&tLocal5);
    }
    void* pLocal6 = sub_00000001419C6D80();
    void* pLocal7;
    sub_000000014035CE50(pLocal6, &pLocal7, pArg1);
    void* pLocal8;
    void* pLocal9 = &pLocal8;
    void* pLocal10 = sub_00000001419C6D80();
    void* pLocal11;
    if (sub_0000000140477710(&pLocal7, *(void**)sub_00000001403541B0((void**)pLocal9, (void**)View(pLocal10, &pLocal11))))
    {
        void* pLocal12 = sub_00000001419C6D80();
        void* pLocal13 = sub_00000001403DBAB0(sub_00000001419C6D80());
        Object_1419C6450_3 tLocal14;
        Object_1419C6450_3* pLocal15 = &tLocal14;
        void* pLocal16 = sub_0000000140350EC0(pLocal15, pArg1);
        sub_00000001403D9910(pLocal12, pLocal16, &tLocal2, pLocal13);
    }
    else
    {
        void* pLocal17 = &((Object_1419C6450_4*)sub_00000001403574D0(&pLocal7))->n10;
        sub_000000014047A240(pLocal17, &tLocal2);
    }
    sub_0000000140355DA0(&tLocal2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return true;
}
