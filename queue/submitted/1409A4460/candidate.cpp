// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A4460;
struct Object_1409A4460_1;
struct Object_1409A4460_1
{
    char _unk0x00[0x1C];
};
struct Object_1409A4460
{
    char _unk0x00[0x1C];
};

void* sub_00000001409A43D0(void*);   // 0x00000001409A43D0

// 0x00000001409A4460
void* sub_00000001409A4460(Object_1409A4460* pArg1, Object_1409A4460* pArg2, Object_1409A4460_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_1409A4460_1*)sub_00000001409A43D0(pArg2);
    }
    return pArg3;
}
