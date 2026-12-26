// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406AD660;
struct Object_1406AEA30;
struct Object_1406A6490;
struct Object_1406A6490_1;
struct Object_1406A6490_2;
struct Object_1406A6490_3;
struct Object_1406A6490_4;
struct Object_1406A6490
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_1406A6490_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1406A6490_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                  // 0x0E
};
struct Object_1406A6490_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};
struct Object_1406A6490_4
{
    char _unk0x00[0x3];
};
struct Class_1406AF010
{
    void* operator[](void*);   // 0x00000001406AF010
};

extern int g_0000000149E89CE8;   // 0x0000000149E89CE8
void* sub_00000001406AD660(Object_1406AD660*, void*, void*, void*, void*, void*);   // 0x00000001406AD660
void* sub_00000001406AEA30(Object_1406AEA30*);   // 0x00000001406AEA30
void* sub_00000001406AF0F0(void*, void*);   // 0x00000001406AF0F0
void sub_00000001406B2070(void*);   // 0x00000001406B2070
void* sub_00000001406B3680(void*);   // 0x00000001406B3680

// 0x00000001406A6490
void* sub_00000001406A6490(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    Object_1406A6490 tLocal1;
    sub_00000001406AEA30((Object_1406AEA30*)(&tLocal1));
    Object_1406A6490_1* pLocal2 = (Object_1406A6490_1*)(&g_0000000149E89CE8);
    int nLocal3 = 0;
    for (; (unsigned long long)(long long)nLocal3 < nArg3 && (void*)(long long)nLocal3 < sub_00000001406B3680(&pLocal2->n10); ++nLocal3)
    {
        
        if (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n00 != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n00 || (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n08 != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n08) || (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n04 != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n04) || (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n0C != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n0C) || (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n0E != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n0D))
        {
            tLocal1.n00 = 1;
        }
    }
    if ((void*)nArg3 > sub_00000001406B3680(&pLocal2->n10))
    {
        tLocal1.n01 = 1;
    }
    if ((void*)nArg3 < sub_00000001406B3680(&pLocal2->n10))
    {
        tLocal1.n02 = 1;
    }
    if (tLocal1.n00 || tLocal1.n01 || tLocal1.n02)
    {
        sub_00000001406B2070(&pLocal2->n10);
        int nLocal9 = 0;
        for (; (unsigned long long)(long long)nLocal9 < nArg3; ++nLocal9)
        {
            void* pLocal10 = &pLocal2->n10;
            unsigned char nLocal11 = ((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9))->n0E;
            unsigned char nLocal12 = ((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9))->n0C;
            void* pLocal13 = &((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9))->n08;
            void* pLocal14 = &((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9))->n04;
            void* pLocal15 = sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9);
            sub_00000001406AD660((Object_1406AD660*)pLocal10, pLocal15, pLocal14, pLocal13, &nLocal12, &nLocal11);
        }
    }
    *(Object_1406A6490_4*)pArg1 = *(Object_1406A6490_4*)(&tLocal1);
    return pArg1;
}
