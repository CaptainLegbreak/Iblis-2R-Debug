// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F6330;
struct Object_1409F6330
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

extern char g_0000000149E916A0[];   // 0x0000000149E916A0
extern char g_0000000149E91740[];   // 0x0000000149E91740
void sub_0000000140911060(void*);   // 0x0000000140911060
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409D5230(void*);   // 0x00000001409D5230
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A09730(void*, void*);   // 0x0000000140A09730
void sub_0000000140A097B0(void*, void*);   // 0x0000000140A097B0

// 0x00000001409F6330
void sub_00000001409F6330(Object_1409F6330* pArg1)
{
    if (!pArg1)
        return;
    sub_0000000140911060(pArg1);
    sub_00000001409D5230(pArg1);
    Object_1409F6330* pLocal1 = pArg1;
    switch (pLocal1->n00)
    {
    case 1:
        sub_0000000140A09730(g_0000000149E91740, pLocal1->p10);
    }
    pLocal1->n00 = 6;
    pLocal1->n08 = -1;
    sub_0000000140A097B0(g_0000000149E916A0, pLocal1);
}
