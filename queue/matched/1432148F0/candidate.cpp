// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_StreamRec_;
struct Object_143201310;
struct Object_1432148F0;
struct Object_1432148F0_1;
struct Object_1432148F0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0xF0];
    void* p120;                         // 0x120
    void* p128;                         // 0x128
};
struct Object_1432148F0_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};

int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
int sub_0000000143201610(FT_StreamRec_*, unsigned long);   // 0x0000000143201610

// 0x00000001432148F0
int sub_00000001432148F0(Object_1432148F0* pArg1, int nArg2, unsigned int nArg3, unsigned int nArg4)
{
    Object_1432148F0_1* pLocal2 = (Object_1432148F0_1*)pArg1->p28;
    nArg2 = nArg2;
    do
    {
    } while (false);
    int nLocal1 = sub_0000000143201310((Object_143201310*)pLocal2, nArg3);
    if (nLocal1 || (nLocal1 = sub_0000000143201610((FT_StreamRec_*)pLocal2, nArg4), nLocal1))
    {
        return nLocal1;
    }
    pArg1->p120 = pLocal2->p38;
    pArg1->p128 = pLocal2->p40;
    return 0;
}
