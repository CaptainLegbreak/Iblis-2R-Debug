// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14521F530;
struct Object_14521F530_1;
struct Object_14521F530_2;
struct Object_1452252A0;
struct Object_14521F530_2
{
    void* _unk0x00[2];
};
struct Object_14521F530_1
{
    void* _unk0x00[2];
};
struct Object_14521F530
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493AD340[];   // 0x00000001493AD340
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1F20(void*);   // 0x0000000144FF1F20
void* sub_000000014518DFC0(void*);   // 0x000000014518DFC0
void* sub_00000001451916C0(void*, void*);   // 0x00000001451916C0
void* sub_00000001452231F0(void*);   // 0x00000001452231F0
void* sub_0000000145224D50(void*, void*);   // 0x0000000145224D50
void* sub_00000001452252A0(Object_1452252A0*, void*, void*, void*);   // 0x00000001452252A0

// 0x000000014521F530
void* sub_000000014521F530(Object_14521F530* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493AD340;
    void* pLocal1 = sub_0000000140335550((void*)48, &pArg1->n10);
    Object_14521F530_1 tLocal2;
    Object_14521F530_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001451916C0(pLocal3, sub_000000014518DFC0(pArg4));
    Object_14521F530_2 tLocal5;
    Object_14521F530_2* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000145224D50(pLocal6, sub_0000000144FF1F20(pArg3));
    void* pLocal8 = sub_00000001452231F0(pArg2);
    sub_00000001452252A0((Object_1452252A0*)pLocal1, pLocal8, pLocal7, pLocal4);
    return pArg1;
}
