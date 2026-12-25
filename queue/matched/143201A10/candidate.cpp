// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143201A10;
struct Object_143201A10_1;
struct Object_143201A10
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    unsigned long long n40;             // 0x40
};
struct Object_143201A10_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};


// 0x0000000143201A10
int sub_0000000143201A10(Object_143201A10* pArg1)
{
    do
    {
    } while (false);
    int nLocal1 = 0;
    Object_143201A10_1* pLocal2 = (Object_143201A10_1*)pArg1->p38;
    if (&pLocal2->n02 < (void*)pArg1->n40)
    {
        pLocal2 = (Object_143201A10_1*)(&pLocal2->n03);
        nLocal1 = ((unsigned char*)((char*)pLocal2 - 3))[0] << 16 | ((unsigned char*)((char*)pLocal2 - 3))[1] << 8 | ((unsigned char*)((char*)pLocal2 - 3))[2];
    }
    pArg1->p38 = pLocal2;
    return nLocal1;
}
