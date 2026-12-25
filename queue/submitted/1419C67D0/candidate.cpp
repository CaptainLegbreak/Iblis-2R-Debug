// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C67D0;
struct Object_1419C67D0_1;
struct Object_1419C67D0_2;
struct sub_000000014033A950_Object;
struct Object_1419C67D0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419C67D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419C67D0
{
    void* _unk0x00[3];
};

extern char g_000000014AF74B58[];   // 0x000000014AF74B58
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(void*, void*);   // 0x000000014035E6F0
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
bool sub_0000000140477710(void*, void*);   // 0x0000000140477710
int sub_00000001405337A0(void*);   // 0x00000001405337A0
bool sub_00000001419C5810();   // 0x00000001419C5810
void* sub_00000001419C6D80();   // 0x00000001419C6D80
void* sub_00000001419C6E00(void*);   // 0x00000001419C6E00
void sub_00000001419C7800(void*, void*, int, void*);   // 0x00000001419C7800
void sub_00000001419C7D80(void*, int const*);   // 0x00000001419C7D80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419C67D0
bool sub_00000001419C67D0(void* pArg1, int nArg2)
{
    if (!pArg1)
        return false;
    else if (!sub_00000001419C5810())
    {
        LogWrite((char const*)"FGlobalSettings", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\GlobalSettings.cpp", 361, (char const*)"Dropping request for key \"%s\" because we're not initialized yet!", pArg1);
        return false;
    }
    pArg1 = sub_00000001419C6E00(pArg1);
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AF74B58);
    void* pLocal2 = sub_00000001419C6D80();
    void* pLocal3;
    sub_000000014035CE50(pLocal2, &pLocal3, pArg1);
    void* pLocal4;
    void* pLocal5 = &pLocal4;
    void* pLocal6 = sub_00000001419C6D80();
    void* pLocal7;
    if (sub_0000000140477710(&pLocal3, *(void**)sub_00000001403541B0((void**)pLocal5, (void**)View(pLocal6, &pLocal7))))
    {
        void* pLocal8 = sub_00000001419C6D80();
        void* pLocal9 = sub_00000001403DBAB0(sub_00000001419C6D80());
        int nLocal10 = nArg2;
        Object_1419C67D0 tLocal11;
        Object_1419C67D0* pLocal12 = &tLocal11;
        void* pLocal13 = sub_0000000140350EC0(pLocal12, pArg1);
        sub_00000001419C7800(pLocal8, pLocal13, nLocal10, pLocal9);
    }
    else
    {
        if (sub_00000001405337A0(&((Object_1419C67D0_1*)sub_00000001403574D0(&pLocal3))->n10) == nArg2)
        {
            bool bLocal14 = true;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
            return bLocal14;
        }
        void* pLocal15 = &((Object_1419C67D0_2*)sub_00000001403574D0(&pLocal3))->n10;
        sub_00000001419C7D80(pLocal15, (int const*)(&nArg2));
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return true;
}
