// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141859770;
struct Object_141859A60;
struct Object_141859A60_1;
struct Object_141859A60_2;
struct Object_141859A60
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141859A60_1
{
    void* _unk0x00[1];
};
struct Object_141859A60_2
{
    void* p00;                          // 0x00
};

void sub_0000000141859770(Object_141859770*);   // 0x0000000141859770

// 0x0000000141859A60
int sub_0000000141859A60(Object_141859A60* pArg1, Object_141859A60_2* pArg2)
{
    if (pArg1->n0C == pArg1->n08)
    {
        sub_0000000141859770((Object_141859770*)pArg1);
    }
    int nLocal1 = pArg1->n0C;
    *(Object_141859A60_1*)&((long long*)pArg1->p00)[nLocal1] = *(Object_141859A60_1*)&pArg2->p00;
    ++pArg1->n0C;
    return nLocal1;
}
