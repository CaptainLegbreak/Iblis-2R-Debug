// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B0C30;
struct Object_1442B0C30_1;
struct Object_1442B0C30_2;
struct Object_1442B0C30_1
{
    char _unk0x00[0xC];
};
struct Object_1442B0C30_2
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
    Object_1442B0C30_1 tFC;                 // 0xFC
};
struct Object_1442B0C30
{
    char _unk0x00[0x8];
};

// 0x00000001442B0C30
int sub_00000001442B0C30(Object_1442B0C30_2* pArg1, Object_1442B0C30* pArg2)
{
    ++pArg2;
    Object_1442B0C30_1* pLocal1 = *(Object_1442B0C30_1**)((char*)pArg2 - 8);
    if (pLocal1)
    {
        pArg1->nF8 = 1;
        pArg1->tFC = *pLocal1;
        return 0;
    }
    else
        return 8;
}
