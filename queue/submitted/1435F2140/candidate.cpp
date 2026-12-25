// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F2140;
struct Object_1435F2140_1;
struct Object_1435F2140_2;
struct Object_143616EF0;
struct Object_14361AE20;
struct Object_1435F2140_2
{
    char _unk0x00[0x1E];
};
struct Object_1435F2140_1
{
    Object_1435F2140_2* p00;                // 0x00
    char _unk0x08[0x8];
};
struct Object_1435F2140
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
int sub_0000000143616EF0(Object_143616EF0*, Object_14361AE20*, unsigned char, void*);   // 0x0000000143616EF0

// 0x00000001435F2140
int sub_00000001435F2140(Object_1435F2140* pArg1, Object_14361AE20* pArg2, Object_1435F2140_1* pArg3)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    Object_1435F2140_1 tLocal1;
    tLocal1 = *pArg3;
    ++tLocal1.p00;
    Object_143616EF0* pLocal2 = (Object_143616EF0*)(&pArg1->n58);
    int nLocal3 = sub_0000000143616EF0(pLocal2, pArg2, 0, &tLocal1);
    return nLocal3;
}
