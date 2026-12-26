// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1406AF080;
struct Object_1406AD660;
struct Object_1406AEA30;
struct Object_1406A6850;
struct Object_1406A6850_1;
struct Object_1406A6850_2;
struct Object_1406A6850_3;
struct Object_1406A6850_4;
struct Object_1406A6850
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_1406A6850_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1406A6850_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                  // 0x0E
};
struct Object_1406A6850_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};
struct Object_1406A6850_4
{
    char _unk0x00[0x3];
};

struct Vector_1406AF080
{
    Element_1406AF080& operator[](unsigned long long);   // 0x00000001406AF080
    void* _unk0x00[1];
};
struct Class_1406AF010
{
    void* operator[](void*);   // 0x00000001406AF010
};
void* sub_00000001406AD660(Object_1406AD660*, void*, void*, void*, void*, void*);   // 0x00000001406AD660
void* sub_00000001406AEA30(Object_1406AEA30*);   // 0x00000001406AEA30
void sub_00000001406B2070(void*);   // 0x00000001406B2070
void* sub_00000001406B3680(void*);   // 0x00000001406B3680
void* sub_00000001406B36C0(void*);   // 0x00000001406B36C0

// 0x00000001406A6850
void* sub_00000001406A6850(void* pArg1, Object_1406A6850_1* pArg2, void* pArg3, void* pArg4)
{
    Object_1406A6850 tLocal1;
    sub_00000001406AEA30((Object_1406AEA30*)(&tLocal1));
    int nLocal2 = 0;
    for (; (void*)(long long)nLocal2 < sub_00000001406B36C0(pArg4) && (void*)(long long)nLocal2 < sub_00000001406B3680(&pArg2->n10); ++nLocal2)
    {
        if (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n00 != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n00 || (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n08 != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n08) || (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n04 != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n04) || (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n0C != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n0C) || (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n0E != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n0D))
        {
            tLocal1.n00 = 1;
        }
    }
    if (sub_00000001406B36C0(pArg4) > sub_00000001406B3680(&pArg2->n10))
    {
        tLocal1.n01 = 1;
    }
    if (sub_00000001406B36C0(pArg4) < sub_00000001406B3680(&pArg2->n10))
    {
        tLocal1.n02 = 1;
    }
    if (tLocal1.n00 || tLocal1.n01 || tLocal1.n02)
    {
        sub_00000001406B2070(&pArg2->n10);
        int nLocal8 = 0;
        for (; (void*)(long long)nLocal8 < sub_00000001406B36C0(pArg4); ++nLocal8)
        {
            void* pLocal9 = &pArg2->n10;
            unsigned char nLocal10 = ((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8))->n0E;
            unsigned char nLocal11 = ((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8))->n0C;
            void* pLocal12 = &((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8))->n08;
            void* pLocal13 = &((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8))->n04;
            void* pLocal14 = &((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8);
            sub_00000001406AD660((Object_1406AD660*)pLocal9, pLocal14, pLocal13, pLocal12, &nLocal11, &nLocal10);
        }
    }
    *(Object_1406A6850_4*)pArg1 = *(Object_1406A6850_4*)(&tLocal1);
    return pArg1;
}
