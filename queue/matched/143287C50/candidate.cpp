// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143288430;
struct Object_143287C50;
struct Object_143287C50_1;
struct Object_143287C50_2;
struct Object_143287C50
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    char _unk0x48[0x38];
    unsigned int n80;                   // 0x80
    char _unk0x84[0x3C];
    unsigned char nC0;                  // 0xC0
};
struct Object_143287C50_1
{
    void* p00;                          // 0x00
};
struct Object_143287C50_2
{
    void* p00;                          // 0x00
};

int sub_0000000143288430(Object_143288430*, int, void*);   // 0x0000000143288430

// 0x0000000143287C50
bool sub_0000000143287C50(Object_143287C50* pArg1, Object_143287C50_1* pArg2, Object_143287C50_2* pArg3, void* pArg4)
{
    unsigned int nLocal1 = sub_0000000143288430((Object_143288430*)(&pArg1->nC0), *(int*)&pArg4, pArg1->p40);
    if (nLocal1 == -1)
    {
        return false;
    }
    pArg2->p00 = (void*)((unsigned long long)nLocal1 * (unsigned long long)pArg1->n80);
    pArg3->p00 = pArg2->p00;
    return true;
}
