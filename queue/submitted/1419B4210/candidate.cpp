// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B4210;
struct Object_1419B4210
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
};

extern char g_00000001460105B8[];   // 0x00000001460105B8
void* sub_00000001419B41A0(void*, int, int);   // 0x00000001419B41A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419B4210
void* sub_00000001419B4210(Object_1419B4210* pArg1, int nArg2)
{
    sub_00000001419B41A0(pArg1, 13, 0);
    pArg1->p00 = g_00000001460105B8;
    pArg1->n20 = nArg2;
    return pArg1;
}
