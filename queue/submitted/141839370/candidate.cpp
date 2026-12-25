// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418110A0;
struct Object_1418250F0;
struct Object_141837FF0;
struct Object_141837FF0_1;
struct Object_1418382A0;
struct Object_1418382A0_1;
struct Object_141839370;
struct Object_141839370_1;
struct Object_141839370_2;
struct Object_141839370_3;
struct Object_141839370_4;
struct Object_141839370_5;
struct Object_141839370_6;
struct Object_141839370
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x4C];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB];
    int n8C;                            // 0x8C
};
struct Object_141839370_1
{
    char _unk0x00[0x6];
};
struct Object_141839370_2
{
    char _unk0x00[0x500];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x107];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_141839370_3
{
    char _unk0x00[1];
};
struct Object_141839370_4
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141839370_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_141839370_6
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

void sub_00000001418110A0(Object_1418110A0*, int);   // 0x00000001418110A0
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
bool sub_0000000141837FF0(Object_141837FF0*, Object_141837FF0_1*);   // 0x0000000141837FF0
unsigned char sub_00000001418382A0(Object_1418382A0*, Object_1418382A0_1*);   // 0x00000001418382A0
int sub_00000001418AFF20(void*, int);   // 0x00000001418AFF20

// 0x0000000141839370
bool sub_0000000141839370(Object_141839370* pArg1, Object_141839370_2* pArg2, void* pArg3)
{
    if (sub_00000001418382A0((Object_1418382A0*)(&pArg1->n80), (Object_1418382A0_1*)pArg3))
    {
        return false;
    }
    *(Object_141839370_1*)(&pArg1->n80) = *(Object_141839370_1*)pArg3;
    int nLocal1 = pArg1->n30;
    while (nLocal1 != -1)
    {
        int nLocal2 = nLocal1 >> 1;
        void* pLocal3 = &pArg2->n6B8;
        void* pLocal4 = sub_000000014182F690(pLocal3, nLocal2);
        Object_141839370_5* pLocal5 = (Object_141839370_5*)((char*)pLocal4 + 20 + (long long)(nLocal1 & 1) * 12);
        void* pLocal6 = &pArg2->n628;
        void* pLocal7 = (char*)pLocal4 + 20;
        Object_141839370_6* pLocal8 = (Object_141839370_6*)sub_00000001418250F0((Object_1418250F0*)pLocal6, ((Object_141839370_4*)pLocal7)[!(nLocal1 & 1)].n00);
        int nLocal9 = pLocal5->n08;
        if (!sub_0000000141837FF0((Object_141837FF0*)(&pArg1->n80), (Object_141837FF0_1*)(&pLocal8->n80)))
        {
            sub_00000001418110A0((Object_1418110A0*)pArg2, nLocal2);
        }
        nLocal1 = nLocal9;
    }
    void* pLocal10 = &pArg2->n520;
    sub_00000001418AFF20(pLocal10, pArg1->n8C);
    pArg2->n500 = 1;
    return true;
}
