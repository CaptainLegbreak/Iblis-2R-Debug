// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143B93EF0)(void*, void*, int);
struct Object_143B93EF0;
struct Object_143B93EF0
{
    char _unk0x00[0x10];
    Fn_143B93EF0 p10;                       // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned char an38[1];                  // 0x38
    unsigned char n39;                      // 0x39
    char _unk0x3A[0x7E];
    unsigned char* pB8;                     // 0xB8
    void* pC0;                              // 0xC0
};

// 0x0000000143B93EF0
void sub_0000000143B93EF0(Object_143B93EF0* pArg1)
{
    int nLocal1 = pArg1->p10(pArg1->p28, pArg1->an38, pArg1->n34);
    if (nLocal1 == 0)
    {
        pArg1->n30 = 0;
        pArg1->pB8 = pArg1->an38;
        pArg1->pC0 = &pArg1->n39;
        *pArg1->pB8 = 0;
        return;
    }
    pArg1->pB8 = pArg1->an38;
    pArg1->pC0 = &pArg1->an38[nLocal1];
}
