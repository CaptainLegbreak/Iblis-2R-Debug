// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A123A0;
struct Object_141A123A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* Array_14107D940(void*);   // 0x0000000140335450
void Reserve(void*, void*);   // 0x00000001403365D0
void* sub_0000000141A13F70(void*);   // 0x0000000141A13F70
void sub_0000000141A149F0(void*, void*);   // 0x0000000141A149F0

// 0x0000000141A123A0
void* sub_0000000141A123A0(Object_141A123A0* pArg1, int nArg2)
{
    sub_0000000141A13F70(&pArg1->n00);
    Array_14107D940(&pArg1->n18);
    Object_141A123A0* pLocal1 = pArg1;
    sub_0000000141A149F0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    void* pLocal2 = &pArg1->n18;
    Reserve(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
    return pArg1;
}
