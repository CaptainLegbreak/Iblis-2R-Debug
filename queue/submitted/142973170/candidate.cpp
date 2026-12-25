// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142972D50;
struct Object_142973170;
struct Object_142973170_1;
struct Object_142973170
{
    char _unk0x00[0xDFE];
    short nDFE;                         // 0xDFE
    char _unk0xE00[0x4];
    int nE04;                           // 0xE04
};
struct Object_142973170_1
{
    long long _unk0x00[2];
};

void sub_0000000142972D50(Object_142972D50*);   // 0x0000000142972D50
void sub_0000000142972D80(void*);   // 0x0000000142972D80
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142973170
void* sub_0000000142973170(Object_142973170* pArg1, int nArg2)
{
    sub_0000000142972D50((Object_142972D50*)pArg1);
    if (pArg1->nDFE == 99)
    {
        sub_0000000142972D80(pArg1);
    }
    if (nArg2 > 999)
    {
        pArg1->nDFE = 0;
        pArg1->nE04 = 0;
        return 0;
    }
    while (pArg1->nE04 + nArg2 > 999)
    {
        sub_0000000142972D80(pArg1);
    }
    void* pLocal1 = &((Object_142973170_1*)pArg1)[(long long)pArg1->nDFE];
    ++pArg1->nDFE;
    return pLocal1;
}
