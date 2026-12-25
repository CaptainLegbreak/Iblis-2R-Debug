// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EC0CA0;
struct Object_142EC0CA0_1;
struct Object_142EC0CA0_2;
struct Object_142EC0CA0_2
{
    char _unk0x00[0x1070];
    unsigned char n1070;                    // 0x1070
};
struct Object_142EC0CA0_1
{
    Object_142EC0CA0_2* p00;                // 0x00
    unsigned long long n08;                 // 0x08
    unsigned long long* p10;                // 0x10
};
struct Object_142EC0CA0
{
    char _unk0x00[0x8];
};

void sub_0000000142EC11F0(void*, void*, void*);   // 0x0000000142EC11F0
void* sub_0000000142EC20A0(void*);   // 0x0000000142EC20A0
void* sub_0000000142EC21E0(void*);   // 0x0000000142EC21E0
void* sub_0000000142EC2240(void*, void*, void*);   // 0x0000000142EC2240

// 0x0000000142EC0CA0
void* sub_0000000142EC0CA0(Object_142EC0CA0_1* pArg1, void* pArg2, void** pArg3)
{
    Object_142EC0CA0* pLocal1 = (Object_142EC0CA0*)sub_0000000142EC20A0(pArg2);
    while (*pArg1->p10 < pArg1->n08 && (void*)pLocal1 != (void*)sub_0000000142EC21E0(pArg2))
    {
        sub_0000000142EC11F0(*pArg3, &pArg1->p00->n1070, pLocal1);
        ++pLocal1;
        ++*pArg1->p10;
    }
    return sub_0000000142EC2240(pArg2, sub_0000000142EC20A0(pArg2), pLocal1);
}
