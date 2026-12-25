// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2DD90;
struct Object_144A2DD90_1;
struct Object_144A2DD90_1
{
    void* _unk0x00[3];
};
struct Object_144A2DD90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014903BA08[];   // 0x000000014903BA08
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144A2DE40(void*, void*);   // 0x0000000144A2DE40
void* sub_0000000144A328B0(void*);   // 0x0000000144A328B0
void* sub_0000000144A342B0(void*, void*);   // 0x0000000144A342B0

// 0x0000000144A2DD90
void* sub_0000000144A2DD90(Object_144A2DD90* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014903BA08;
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n10);
    Object_144A2DD90_1 tLocal2;
    Object_144A2DD90_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000144A342B0(pLocal3, sub_0000000144A328B0(pArg2));
    sub_0000000144A2DE40(pLocal1, pLocal4);
    return pArg1;
}
