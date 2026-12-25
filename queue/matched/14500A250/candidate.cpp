// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FCBCB0;
struct Object_14500A250;
struct Object_14500A250_1;
struct Object_14500A250_1
{
    char _unk0x00[0x50];
};
struct Object_14500A250
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

extern char g_00000001493828C8[];   // 0x00000001493828C8
void* sub_0000000144FCBCB0(Object_144FCBCB0*, void*, void*);   // 0x0000000144FCBCB0
void* sub_0000000144FFD250(void*);   // 0x0000000144FFD250
void* sub_000000014500ACE0(void*);   // 0x000000014500ACE0

// 0x000000014500A250
void* sub_000000014500A250(Object_14500A250* pArg1, void* pArg2, Object_14500A250_1* pArg3, long long nArg4)
{
    sub_000000014500ACE0(pArg1);
    pArg1->p00 = g_00000001493828C8;
    pArg1->p08 = pArg2;
    sub_0000000144FFD250(&pArg1->n10);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < nArg4; ++nLocal1)
    {
        Object_144FCBCB0* pLocal2 = (Object_144FCBCB0*)(&pArg1->n10);
        sub_0000000144FCBCB0(pLocal2, (void*)nLocal1, &pArg3[nLocal1]);
    }
    return pArg1;
}
