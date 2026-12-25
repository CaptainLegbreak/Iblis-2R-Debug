// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B2210;
struct Object_1419B2210
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};

void* sub_00000001419B4560(void*);   // 0x00000001419B4560
int sub_00000001419B6590(int, int);   // 0x00000001419B6590
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B2210
void* sub_00000001419B2210(Object_1419B2210* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = operator new(48);
    pArg1->p00 = pLocal1 ? sub_00000001419B4560(pLocal1) : nullptr;
    pArg1->p08 = pArg1->p00;
    pArg1->n10 = nArg3;
    pArg1->p18 = pArg2;
    pArg1->n20 = sub_00000001419B6590(nArg3, 0x800) ? 0 : 256;
    pArg1->n24 = sub_00000001419B6590(nArg3, 0x800) ? 0 : 4;
    return pArg1;
}
