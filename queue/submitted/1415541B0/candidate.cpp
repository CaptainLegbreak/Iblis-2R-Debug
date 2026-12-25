// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415541B0;
struct Object_1415541B0_1;
struct Object_1415541B0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1415541B0_1
{
    void* _unk0x00[8];
};


// 0x00000001415541B0
void* sub_00000001415541B0(Object_1415541B0* pArg1, long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_1415541B0*)(&pArg1->n40))
    {
        *(Object_1415541B0_1*)pArg1 = *(Object_1415541B0_1*)pArg3;
    }
    return pArg1;
}
