// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DC950;
struct Object_1419C5A60;
struct Object_1419C5A60_1;
struct Object_1419C5A60_2;
struct Object_1419C5A60_3;
struct Object_1419C5A60_4;
struct Object_1419C7B40_3;
struct sub_000000014033A950_Object;
struct sub_00000001403FF9C0_This;
struct sub_00000001403FF9C0_Value;
struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    // iblis: differs the destructor of the temporary
    void* _unk0x00[1];
};
struct sub_00000001403FF9C0_This
{
    sub_00000001403FF9C0_Value sub_00000001403FF9C0();   // 0x00000001403FF9C0
    // iblis: differs a member that gives the class back by value
    char _unk0x00[0x8];
};
struct Object_1419C5A60_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1419C5A60_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1419C5A60_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419C5A60_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419C5A60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14035E5E0
{
    char _unk0x00[0x10];
};

extern char g_000000014AF74B58[];   // 0x000000014AF74B58
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_0000000140477710(void*, void*);   // 0x0000000140477710
bool sub_00000001419C5810();   // 0x00000001419C5810
void* sub_00000001419C6D80();   // 0x00000001419C6D80
bool sub_00000001419C7B40(void*, void*, Object_1419C7B40_3*, int);   // 0x00000001419C7B40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419C5A60
bool sub_00000001419C5A60(void* pArg1, int* pArg2)
{
    if (!pArg1 || !pArg2)
        return false;
    else if (!sub_00000001419C5810())
    {
        LogWrite((char const*)"FGlobalSettings", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\GlobalSettings.cpp", 161, (char const*)"Dropping request for key \"%s\" because we're not initialized yet!", pArg1);
        return false;
    }
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AF74B58);
    void* pLocal2 = sub_00000001419C6D80();
    void* pLocal3;
    sub_000000014035CE50(pLocal2, &pLocal3, pArg1);
    void* pLocal4;
    void* pLocal5 = &pLocal4;
    Object_14035E5A0* pLocal6 = (Object_14035E5A0*)sub_00000001419C6D80();
    void* pLocal7;
    if (sub_0000000140477710(&pLocal3, *(void**)sub_00000001403541B0((void**)pLocal5, (void**)View(pLocal6, &pLocal7))))
    {
        *pArg2 = 0;
        bool bLocal8 = false;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return bLocal8;
    }
    void* pLocal9;
    void* pLocal10;
    bool bLocal11 = sub_000000014035E5E0((Object_14035E5E0*)(&((Object_1419C5A60*)sub_00000001403574D0(&pLocal3))->n10)) && sub_00000001419C7B40((pLocal10 = sub_00000001419C6D80(), (void*)&static_cast<const sub_00000001403FF9C0_Value&>(((sub_00000001403FF9C0_This*)pLocal10)->sub_00000001403FF9C0())), pArg1, (Object_1419C7B40_3*)(&pLocal9), 0);
    if (bLocal11)
    {
        *pArg2 = strlen((const char*)pLocal9);
        bool bLocal12 = true;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return bLocal12;
    }
    if (sub_00000001403DC950((Object_1403DC950*)(&((Object_1419C5A60_1*)sub_00000001403574D0(&pLocal3))->n10)))
    {
        *pArg2 = 0;
        void* pLocal13 = &((Object_1419C5A60_2*)sub_00000001403574D0(&pLocal3))->n10;
        void* pLocal14;
        sub_000000014044D900(pLocal13, &pLocal14);
        void* pLocal15 = &pLocal14;
        Object_14035E5E0* pLocal16 = (Object_14035E5E0*)sub_0000000140450A00(pLocal15);
        for (Object_14035E5E0* pLocal17 = (Object_14035E5E0*)sub_0000000140450BA0(pLocal15); pLocal16 != pLocal17; ++pLocal16)
        {
            Object_14035E5E0* pLocal18 = pLocal16;
            if (sub_000000014035E5E0(pLocal18))
            {
                void* pLocal19 = sub_000000014035E1B0((Object_14035E1B0*)pLocal18);
                Object_1419C5A60_3 tLocal20;
                tLocal20.n00 = (int)(&((Object_1419C5A60_4*)strlen((const char*)pLocal19))->n01);
                tLocal20.n04 = *pArg2;
                *pArg2 = tLocal20.n04 + tLocal20.n00;
            }
        }
        sub_0000000140444B00(&pLocal14);
        bool bLocal21 = true;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return bLocal21;
    }
    bool bLocal22 = false;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal22;
}
