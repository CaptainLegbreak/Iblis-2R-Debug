// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC13D0;
struct Object_144FC13D0_1;
struct Object_144FC13D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FC13D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493844E8[];   // 0x00000001493844E8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1DF0(void*);   // 0x0000000144FF1DF0
void* sub_0000000144FF1EA0(void*);   // 0x0000000144FF1EA0
void* sub_000000014527D1E0(void*, void*, void*, void*);   // 0x000000014527D1E0

// 0x0000000144FC13D0
void* sub_0000000144FC13D0(Object_144FC13D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493844E8;
    void* pLocal1 = sub_0000000140335550((void*)208, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1DF0(pArg4);
    void* pLocal3 = sub_0000000144FF1EA0(pArg3);
    void* pLocal4 = &((Object_144FC13D0_1*)sub_0000000144FF1C80(pArg2))->n08;
    sub_000000014527D1E0(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
