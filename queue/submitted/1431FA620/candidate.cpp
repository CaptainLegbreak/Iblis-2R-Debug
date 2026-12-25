// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FB030;
struct Object_1431FA620;
struct Object_1431FA620
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};

int sub_00000001431F9EA0(void*, int, int);   // 0x00000001431F9EA0
int sub_00000001431FB030(Object_1431FB030*, unsigned int);   // 0x00000001431FB030

// 0x00000001431FA620
int sub_00000001431FA620(Object_1431FA620* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        return 35;
    }
    int nLocal1 = nArg2;
    if (pArg1->p88)
    {
        nLocal1 = sub_00000001431FB030((Object_1431FB030*)pArg1, nArg2);
    }
    return sub_00000001431F9EA0(pArg1, nLocal1, nArg3);
}
