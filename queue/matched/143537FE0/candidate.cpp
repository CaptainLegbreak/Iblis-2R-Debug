// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143537FE0;
struct Object_143537FE0_1;
struct Object_143537FE0_1
{
    char _unk0x00[0x10];
};
struct Object_143537FE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_143537FE0_1 t10;                 // 0x10
    void* p20;                              // 0x20
};

extern char g_0000000148212168[];   // 0x0000000148212168
void* sub_0000000142A212E0(void*);   // 0x0000000142A212E0

// 0x0000000143537FE0
void* sub_0000000143537FE0(Object_143537FE0* pArg1, Object_143537FE0_1* pArg2, void* pArg3)
{
    sub_0000000142A212E0(pArg1);
    pArg1->p00 = g_0000000148212168;
    pArg1->t10 = *pArg2;
    pArg1->p20 = pArg3;
    return pArg1;
}
