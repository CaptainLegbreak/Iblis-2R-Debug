// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B24A0;
struct Object_1431B24A0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

extern char g_0000000149AA70B8[];   // 0x0000000149AA70B8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001431B0680(void*, void*, void*);   // 0x00000001431B0680

// 0x00000001431B24A0
void sub_00000001431B24A0(Object_1431B24A0*** pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&(**pArg1)->n98);
    sub_00000001431B0680(g_0000000149AA70B8, (void*)"Should not have called emit on a batch key that wasn't ready!", &pLocal1);
}
