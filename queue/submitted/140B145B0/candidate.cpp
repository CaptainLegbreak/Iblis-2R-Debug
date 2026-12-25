// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140B145B0;
struct Object_140B145B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    int n30;                                // 0x30
};

void* sub_0000000140B16E10(void*);   // 0x0000000140B16E10
void* sub_0000000140B16F50(void*, void*);   // 0x0000000140B16F50
void* sub_0000000140B170D0(void*, void*);   // 0x0000000140B170D0

// 0x0000000140B145B0
void* sub_0000000140B145B0(Object_140B145B0* pArg1, void* pArg2)
{
    Object_140B145B0* pLocal1 = pArg1;
    void* pLocal2;
    sub_0000000140B16F50(&pLocal2, pArg2);
    sub_0000000140B170D0(pLocal1, &pLocal2);
    void* pLocal3 = sub_0000000140B16E10(&pArg1->n00);
    memset(pLocal3, 255, 491);
    pArg1->p28 = pLocal3;
    pArg1->n20 = 0;
    pArg1->n30 = 0;
    return pArg1;
}
