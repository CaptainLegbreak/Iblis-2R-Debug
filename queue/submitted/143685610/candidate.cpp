// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143685610;
struct Object_143685610_1;
struct Object_143685610_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
    unsigned char n5A;                      // 0x5A
};
struct Object_143685610
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
    unsigned char n5A;                      // 0x5A
};

bool sub_00000001436876B0(void*, void*);   // 0x00000001436876B0
int sub_000000014369FB60(void*, void*);   // 0x000000014369FB60

// 0x0000000143685610
bool sub_0000000143685610(Object_143685610* pArg1, Object_143685610_1* pArg2)
{
    if (pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n58 == pArg2->n58 && pArg1->n59 == pArg2->n59 && pArg1->n5A == pArg2->n5A && sub_00000001436876B0(pArg1->p48, pArg2->p48) && sub_000000014369FB60(pArg1->p08, pArg2->p08) && sub_000000014369FB60(pArg1->p10, pArg2->p10) && sub_000000014369FB60(pArg1->p18, pArg2->p18) && sub_000000014369FB60(pArg1->p20, pArg2->p20) && sub_000000014369FB60(pArg1->p28, pArg2->p28) && sub_000000014369FB60(pArg1->p30, pArg2->p30) && sub_000000014369FB60(pArg1->p38, pArg2->p38) && sub_000000014369FB60(pArg1->p50, pArg2->p50) && sub_000000014369FB60(pArg1->p40, pArg2->p40))
        return true;
    return false;
}
