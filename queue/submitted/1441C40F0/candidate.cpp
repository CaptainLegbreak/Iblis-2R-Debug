// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1441C40F0;
struct Object_1441C40F0_1;
struct Object_1441C40F0_2;
struct Object_1441C40F0_2
{
    char _unk0x00[0x18];
};
struct Object_1441C40F0_1
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    char _unk0x80[0x80];
    Object_1441C40F0_2 at100[1];            // 0x100
    char _unk0x118[0x428];
    void* p540;                             // 0x540
};
struct Object_1441C40F0
{
    void* p00;                              // 0x00
    Object_1441C40F0_1* p08;                // 0x08
};

int sub_00000001441C4C00(void*);   // 0x00000001441C4C00
void sub_00000001441CE730(void*);   // 0x00000001441CE730
void sub_00000001441D3520(void*);   // 0x00000001441D3520

// 0x00000001441C40F0
void sub_00000001441C40F0(Object_1441C40F0* pArg1)
{
    if (!pArg1)
        return;
    sub_00000001441C4C00(pArg1);
    if (pArg1->p08->p540)
        free(pArg1->p08->p540);
    sub_00000001441CE730(pArg1->p08->p78);
    for (unsigned int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        sub_00000001441D3520(&pArg1->p08->at100[(unsigned long long)nLocal1]);
    }
    free(pArg1->p08);
    free(pArg1->p00);
    free(pArg1);
}
