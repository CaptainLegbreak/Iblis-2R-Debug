// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144030280;
struct Object_144030280
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001489ECE80[];   // 0x00000001489ECE80
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144050240(void*);   // 0x0000000144050240

// 0x0000000144030280
void* sub_0000000144030280(Object_144030280* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001489ECE80;
    void* pLocal1 = sub_0000000140335550((void*)168, &pArg1->n10);
    sub_0000000144050240(pLocal1);
    return pArg1;
}
