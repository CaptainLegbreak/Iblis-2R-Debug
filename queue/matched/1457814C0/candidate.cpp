// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457814C0;
struct Object_1457814C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149497580[];   // 0x0000000149497580
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145781DF0(void*);   // 0x0000000145781DF0
void* sub_0000000145A05C90(void*, void*);   // 0x0000000145A05C90

// 0x00000001457814C0
void* sub_00000001457814C0(Object_1457814C0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149497580;
    void* pLocal1 = sub_0000000140335550((void*)168, &pArg1->n10);
    void* pLocal2 = sub_0000000145781DF0(pArg2);
    sub_0000000145A05C90(pLocal1, pLocal2);
    return pArg1;
}
