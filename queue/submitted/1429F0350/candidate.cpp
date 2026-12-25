// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429F0350;
struct Object_1429F0350_1;
struct Object_1429F0350_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_1429F0350
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void sub_00000001429F15F0(void*);   // 0x00000001429F15F0
void sub_00000001429F2A50(void*, int);   // 0x00000001429F2A50

// 0x00000001429F0350
void* sub_00000001429F0350(Object_1429F0350* pArg1, Object_1429F0350_1* pArg2)
{
    sub_00000001429F15F0(pArg1);
    sub_00000001429F2A50(pArg1, pArg2->n00);
    memcpy(pArg1->p08, pArg2->p08, (long long)pArg1->n00 * 56);
    return pArg1;
}
