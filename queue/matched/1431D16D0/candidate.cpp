// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D16D0;
struct Object_1431D16D0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

extern char g_0000000149AA8FC8[];   // 0x0000000149AA8FC8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000142DE8E30(void*);   // 0x0000000142DE8E30
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
void sub_00000001431B0680(void*, void*, void*);   // 0x00000001431B0680

// 0x00000001431D16D0
void sub_00000001431D16D0(void** pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&(*(Object_1431D16D0**)sub_0000000142E6A590(sub_0000000142DE8E30(*pArg1)))->n98);
    sub_00000001431B0680(g_0000000149AA8FC8, (void*)"Should not have called emit on a batch key that wasn't ready!", &pLocal1);
}
