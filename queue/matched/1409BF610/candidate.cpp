// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409BF610;
struct Object_1409BF610_1;
struct Object_1409BF610_2;
struct Object_1409BF610
{
    char _unk0x00[0x781];
    unsigned char n781;                 // 0x781
};
struct Object_1409BF610_1
{
    char _unk0x00[0x781];
    unsigned char n781;                 // 0x781
};
struct Object_1409BF610_2
{
    char _unk0x00[0x781];
};


// 0x00000001409BF610
void* sub_00000001409BF610(Object_1409BF610_1* pArg1, void* pArg2, Object_1409BF610* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF610*)(&pArg3->n781), pArg1 = (Object_1409BF610_1*)(&pArg1->n781))
    {
        *(Object_1409BF610_2*)pArg3 = *(Object_1409BF610_2*)pArg1;
    }
    return pArg3;
}
