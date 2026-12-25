// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436A8BC0)(void*);
struct Object_1436A8BC0;
struct Object_1436A8BC0_1;
struct sub_00000001436AA830_Object;
struct Object_1436A8BC0_1
{
    char _unk0x00[0x20];
};
struct Object_1436A8BC0
{
    Object_1436A8BC0_1* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};

extern Fn_1436A8BC0 g_0000000149ADA070;   // 0x0000000149ADA070
void sub_00000001436A8790(void*, void*);   // 0x00000001436A8790
void sub_00000001436A9390(void*, void*);   // 0x00000001436A9390

// 0x00000001436A8BC0
int sub_00000001436A8BC0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (nArg2 == 0 || !pArg3 || !pArg4 || !pArg5)
        return 1;
    ((Object_1436A8BC0*)pArg1)->p08 = pArg3;
    ((Object_1436A8BC0*)pArg1)->p10 = pArg4;
    ((Object_1436A8BC0*)pArg1)->p18 = pArg5;
    ((Object_1436A8BC0*)pArg1)->p28 = nullptr;
    ((Object_1436A8BC0*)pArg1)->n20 = nArg2;
    ((Object_1436A8BC0*)pArg1)->p00 = (Object_1436A8BC0_1*)g_0000000149ADA070((void*)((long long)nArg2 * 32));
    if (((Object_1436A8BC0*)pArg1)->p00)
    {
        for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
        {
            sub_00000001436A8790(&((Object_1436A8BC0*)pArg1)->p00[nLocal1], (void*)sub_00000001436A9390);
        }
        return 0;
    }
    ((Object_1436A8BC0*)pArg1)->n20 = 0;
    return 1;
}
