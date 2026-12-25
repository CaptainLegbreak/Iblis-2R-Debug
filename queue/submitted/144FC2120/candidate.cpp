// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC2120;
struct Object_144FC2120_1;
struct Object_144FC2120_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FC2120
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149384538[];   // 0x0000000149384538
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1DF0(void*);   // 0x0000000144FF1DF0
void* sub_0000000144FF1E10(void*);   // 0x0000000144FF1E10
void* sub_0000000144FF1EA0(void*);   // 0x0000000144FF1EA0
void* sub_000000014528B9F0(void*, void*, void*, void*, void*);   // 0x000000014528B9F0

// 0x0000000144FC2120
void* sub_0000000144FC2120(Object_144FC2120* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149384538;
    void* pLocal1 = sub_0000000140335550((void*)392, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1DF0(pArg5);
    void* pLocal3 = sub_0000000144FF1EA0(pArg4);
    void* pLocal4 = &((Object_144FC2120_1*)sub_0000000144FF1C80(pArg3))->n08;
    void* pLocal5 = sub_0000000144FF1E10(pArg2);
    sub_000000014528B9F0(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
