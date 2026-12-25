// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434751F0;
struct Object_1434751F0
{
    char _unk0x00[0x10];
    unsigned short* p10;                    // 0x10
};

int sub_00000001434754D0(void*, int);   // 0x00000001434754D0
int sub_0000000143475580(void*, int);   // 0x0000000143475580

// 0x00000001434751F0
int sub_00000001434751F0(Object_1434751F0* pArg1)
{
    unsigned short* pLocal1 = pArg1->p10;
    int nLocal2 = *pLocal1;
    ++pLocal1;
    int nLocal3 = nLocal2;
    return nLocal3 & 0x8000 ? sub_0000000143475580(pLocal1, nLocal3 & 0x7FFF) : sub_00000001434754D0(pLocal1, nLocal3);
}
