// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct Object_140483020;
struct Object_140483020_1;
struct Object_140483020_2;
struct Object_140483020_3;
struct Object_140483020_4;
#pragma pack(push, 1)
struct Object_140483020_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
};
#pragma pack(pop)
struct Object_140483020
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    Object_140483020_1 a02[18];
    char _unk0x6E[0x2];
};
struct Object_140483020_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140483020_2
{
    Object_140483020_3 a00[1];
};
struct Object_140483020_4
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140381860(int*);   // 0x0000000140381860
// iblis: differs the caller takes one byte
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050

// 0x0000000140483020
void sub_0000000140483020(void* pArg1, Object_140483020_2* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1 = 93;
    Object_140483020 tLocal2;
    int nLocal3;
    tLocal2.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal1));
    tLocal2.n01 = nArg4;
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < (unsigned long long)(unsigned int)nArg4; ++nLocal4)
    {
        tLocal2.a02[nLocal4].n00 = ((int*)pArg1)[nLocal4];
        tLocal2.a02[nLocal4].n04 = (unsigned char)(pArg2->a00[nLocal4].n00 + pArg2->a00[nLocal4].n02 * 16);
        tLocal2.a02[nLocal4].n05 = ((Object_140483020_4*)((char*)pArg3 + nLocal4))->n00;
    }
    sub_0000000140484050((unsigned char*)(&tLocal2), 98);
}
