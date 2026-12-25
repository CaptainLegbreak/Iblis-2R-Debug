// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_StreamRec_;
struct Object_143201840;
struct Object_143201840_1;
struct Object_143201840
{
    void* p00;                          // 0x00
};
struct Object_143201840_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};

int sub_0000000143201610(FT_StreamRec_*, unsigned long);   // 0x0000000143201610

// 0x0000000143201840
int sub_0000000143201840(Object_143201840_1* pArg1, unsigned int nArg2, Object_143201840* pArg3)
{
    int nLocal1 = sub_0000000143201610((FT_StreamRec_*)pArg1, nArg2);
    if (!nLocal1)
    {
        pArg3->p00 = pArg1->p38;
        pArg1->p38 = 0;
        pArg1->p40 = 0;
    }
    return nLocal1;
}
