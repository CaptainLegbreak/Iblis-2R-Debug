// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E7640;
struct Object_1429E7640
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};


// 0x00000001429E7640
void sub_00000001429E7640(int nArg1, void* pArg2, int nArg3, Object_1429E7640* pArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1, pArg4 = (Object_1429E7640*)(&pArg4->n04))
    {
        ((unsigned short*)pArg4)[0] = (((unsigned short*)pArg4)[1] = (unsigned short)(nArg1 + (short)((unsigned short*)pArg2)[nLocal1]));
        nArg1 += (short)((unsigned short*)pArg2)[nLocal1];
    }
    ((unsigned short*)pArg4)[0] = 0;
}
