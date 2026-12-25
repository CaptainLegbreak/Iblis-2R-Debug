// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FBE010;
struct Object_144FBE010
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149383E08[];   // 0x0000000149383E08
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014500B160(void*);   // 0x000000014500B160

// 0x0000000144FBE010
void* sub_0000000144FBE010(Object_144FBE010* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383E08;
    void* pLocal1 = sub_0000000140335550((void*)80, &pArg1->n10);
    sub_000000014500B160(pLocal1);
    return pArg1;
}
