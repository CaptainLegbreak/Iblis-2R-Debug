// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419817A0;
struct Object_1419817A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_000000014600C6A8[];   // 0x000000014600C6A8
void sub_0000000143829470(void*);   // 0x0000000143829470

// 0x00000001419817A0
void sub_00000001419817A0(Object_1419817A0* pArg1)
{
    pArg1->p00 = g_000000014600C6A8;
    if (pArg1->n08 & 1)
        sub_0000000143829470(pArg1);
}
