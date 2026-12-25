// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354240_1;
struct Object_1419C5EE0;
struct Object_1419C5EE0_1;
struct Object_1419C5EE0_2;
struct Object_1419C5EE0_3;
struct sub_000000014033A950_Object;
struct Object_1419C5EE0_3
{
    void* _unk0x00[2];
};
struct Object_1419C5EE0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419C5EE0_1
{
    void* _unk0x00[2];
};
struct Object_1419C5EE0
{
    void* _unk0x00[2];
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
void* sub_00000001404E8E30(void*, Object_140354240_1*, Object_140354240_1*, void*);   // 0x00000001404E8E30
bool sub_00000001419C5810();   // 0x00000001419C5810
void* sub_00000001419C6D80();   // 0x00000001419C6D80
void* sub_00000001419C6E00(void*);   // 0x00000001419C6E00
void* sub_00000001419C8C60(void*, void*);   // 0x00000001419C8C60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419C5EE0
bool sub_00000001419C5EE0(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2)
        return false;
    else if (!sub_00000001419C5810())
    {
        LogWrite((char const*)"FGlobalSettings", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\GlobalSettings.cpp", 228, (char const*)"Dropping request for key \"%s\" because we're not initialized yet!", pArg1);
        return false;
    }
    pArg1 = sub_00000001419C6E00(pArg1);
    pArg2 = sub_00000001419C6E00(pArg2);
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
        Object_1419C5EE0 tLocal10;
        Object_1419C5EE0* pLocal11 = &tLocal10;
        Object_140354240_1* pLocal12 = (Object_140354240_1*)sub_0000000140350EC0(pLocal11, pArg2);
        Object_1419C5EE0_1 tLocal13;
        Object_1419C5EE0_1* pLocal14 = &tLocal13;
        Object_140354240_1* pLocal15 = (Object_140354240_1*)sub_0000000140350EC0(pLocal14, pArg1);
        sub_00000001404E8E30(pLocal8, pLocal15, pLocal12, pLocal9);
    }
    else
    {
        void* pLocal16 = &((Object_1419C5EE0_2*)sub_00000001403574D0(&pLocal3))->n10;
        Object_1419C5EE0_3 tLocal17;
        Object_1419C5EE0_3* pLocal18 = &tLocal17;
        void* pLocal19 = sub_0000000140350EC0(pLocal18, pArg2);
        sub_00000001419C8C60(pLocal16, pLocal19);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return true;
}
