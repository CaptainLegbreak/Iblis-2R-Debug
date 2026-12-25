// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143201B80;
struct Object_143201B80_1;
struct Object_143201B80
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    unsigned long long n40;             // 0x40
};
struct Object_143201B80_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};


// 0x0000000143201B80
int sub_0000000143201B80(Object_143201B80* pArg1)
{
    do
    {
    } while (false);
    unsigned short nLocal1 = 0;
    Object_143201B80_1* pLocal2 = (Object_143201B80_1*)pArg1->p38;
    if (&pLocal2->n01 < (void*)pArg1->n40)
    {
        pLocal2 = (Object_143201B80_1*)(&pLocal2->n02);
        nLocal1 = (unsigned short)(((unsigned char*)((char*)pLocal2 - 2))[1] << 8 | ((unsigned char*)((char*)pLocal2 - 2))[0]);
    }
    pArg1->p38 = pLocal2;
    return nLocal1;
}
