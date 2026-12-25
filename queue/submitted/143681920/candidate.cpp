// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143681920;
struct Object_143681920_1;
struct Object_143681920_2;
struct Object_143681920
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_143681920_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143681920_2
{
    char _unk0x00[0x18];
    char n18;                           // 0x18
    char n19;                           // 0x19
};


// 0x0000000143681920
int sub_0000000143681920(Object_143681920* pArg1, int nArg2, unsigned long long nArg3)
{
    nArg3 += pArg1->n08;
    if (nArg3 >= pArg1->n10 && nArg2)
    {
        return 1;
    }
    if (nArg3 + 2 > pArg1->n10)
    {
        return nArg2 ? 0 : -1;
    }
    if (((unsigned char*)((void*)""))[((Object_143681920_2*)((char*)pArg1 + nArg3))->n18 & 255] == 3 && ((unsigned char*)((void*)""))[((Object_143681920_2*)((char*)pArg1 + nArg3))->n19 & 255] == 4)
    {
        return 1;
    }
    return 0;
}
