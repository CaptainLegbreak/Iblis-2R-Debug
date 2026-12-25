// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143655D30;
struct Object_143655D30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
};

extern char g_0000000148245F08[];   // 0x0000000148245F08
void* sub_0000000143632670(void*, void*);   // 0x0000000143632670
void* sub_00000001436559E0(void*);   // 0x00000001436559E0

// 0x0000000143655D30
void* sub_0000000143655D30(Object_143655D30* pArg1, void* pArg2)
{
    sub_00000001436559E0(pArg1);
    pArg1->p00 = g_0000000148245F08;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143632670(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_0000000143632670(pLocal2, pArg2);
    void* pLocal3 = &pArg1->n40;
    sub_0000000143632670(pLocal3, pArg2);
    return pArg1;
}
