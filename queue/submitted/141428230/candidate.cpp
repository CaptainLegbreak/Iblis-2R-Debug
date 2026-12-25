// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141428230;
struct Object_141428230_1;
struct Object_141428230
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141428230_1
{
    int _unk0x00[3];
};


// 0x0000000141428230
void* sub_0000000141428230(Object_141428230* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    *(Object_141428230_1*)(&pArg1->n08) = *(Object_141428230_1*)pArg3;
    return pArg1;
}
