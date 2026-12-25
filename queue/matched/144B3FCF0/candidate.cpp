// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B40330;
struct Object_144B40330
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

int sub_0000000144B40330(Object_144B40330*, void*, unsigned long long);   // 0x0000000144B40330
int sub_0000000144B40560(void*, void*);   // 0x0000000144B40560
int sub_0000000144B40F90(void*, int);   // 0x0000000144B40F90
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000144B41FB0(int);   // 0x0000000144B41FB0

// 0x0000000144B3FCF0
int sub_0000000144B3FCF0(Object_144B40330* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    if (pArg1->p40 < pArg3)
        nLocal1 = sub_0000000144B40560(pArg1, pArg3);
    int nLocal2;
    if (pArg3 <= pArg1->p40 && (nLocal2 = sub_0000000144B40330(pArg1, pArg2, (unsigned long long)pArg3)) == 0)
        return 0;
    if (sub_0000000144B41FB0(nLocal1))
    {
        sub_0000000144B40F90(pArg1, nLocal1);
        return nLocal1;
    }
    return 1022;
}
