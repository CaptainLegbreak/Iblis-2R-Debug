// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141065BA0;
struct Object_141065BA0
{
    void* p00;                              // 0x00
    char _unk0x08[0x170];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x3F];
    unsigned char n1D0;                     // 0x1D0
};

extern char g_0000000145DE8010[];   // 0x0000000145DE8010
void* sub_0000000141062520(void*);   // 0x0000000141062520
void* sub_0000000141062580(void*);   // 0x0000000141062580
void* sub_00000001416FE7B0(void*, void*);   // 0x00000001416FE7B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141065BA0
void* sub_0000000141065BA0(Object_141065BA0* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_00000001416FE7B0(pArg1, pArg3);
    sub_0000000141062580(&pArg1->n178);
    pArg1->p00 = g_0000000145DE8010;
    sub_0000000141062520(&pArg1->n190);
    pArg1->n1D0 = 0;
    return pArg1;
}
