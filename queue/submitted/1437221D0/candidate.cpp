// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437221D0;
struct Object_1437221D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

extern char g_00000001482693A4[];   // 0x00000001482693A4
void sub_0000000142A13C90();   // 0x0000000142A13C90
int sub_00000001437232B0(void*);   // 0x00000001437232B0
void* sub_00000001437250E0(void*);   // 0x00000001437250E0
void* sub_00000001437258F0(void*);   // 0x00000001437258F0
int sub_0000000145A5FB30(void*, int, void*, void*);   // 0x0000000145A5FB30

// 0x00000001437221D0
void* sub_00000001437221D0(Object_1437221D0* pArg1, void* pArg2)
{
    if (sub_00000001437232B0(g_00000001482693A4) != sub_0000000145A5FB30(sub_00000001437250E0(pArg2), (int)sub_00000001437258F0(pArg2), &pArg1->n08, &pArg1->n00))
        sub_0000000142A13C90();
    return pArg1;
}
