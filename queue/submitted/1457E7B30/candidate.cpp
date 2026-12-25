// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E7B30;
struct sub_000000014033A950_Object;
struct Object_1457E7B30
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x2B];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
int sub_00000001457E9080(void*, void*);   // 0x00000001457E9080

// 0x00000001457E7B30
int sub_00000001457E7B30(Object_1457E7B30* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n58);
    int nLocal2 = *(volatile bool*)&pArg1->n2C ? sub_00000001457E9080(pArg1, pArg2) : nArg3;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return nLocal2;
}
