// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141836EC0_1;
struct Object_1418A2C60;
struct Object_1418A2C60_1;
struct Object_141810680;
struct Object_141810680_1;
struct Object_141810680_2;
struct Object_141810680_3;
struct Object_141810680_4;
struct Object_141810680
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x107];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_141810680_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141810680_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    Object_141810680_2 a14[1];
};
struct Object_141810680_3
{
    char _unk0x00[0x8C];
    int n8C;                            // 0x8C
    char _unk0x90[0x8];
    unsigned char n98;                  // 0x98
};
struct Object_141810680_4
{
    char _unk0x00[0x8C];
    int n8C;                            // 0x8C
    char _unk0x90[0x8];
    unsigned char n98;                  // 0x98
};

void sub_00000001418110A0(void*, int);   // 0x00000001418110A0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
int sub_000000014182FBC0(void*);   // 0x000000014182FBC0
bool sub_0000000141836EC0(Object_141836EC0_1*, int, int);   // 0x0000000141836EC0
void sub_00000001418A2C60(Object_1418A2C60*, Object_1418A2C60_1*, void*, unsigned char);   // 0x00000001418A2C60

// 0x0000000141810680
void sub_0000000141810680(Object_141810680* pArg1)
{
    int nLocal1 = sub_000000014182FBC0(&pArg1->n6B8);
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        void* pLocal3 = &pArg1->n6B8;
        Object_141810680_1* pLocal4 = (Object_141810680_1*)sub_000000014182F690(pLocal3, nLocal2);
        if (pLocal4->n0C != nLocal2)
        {
            continue;
        }
        void* pLocal5 = &pArg1->n628;
        Object_141810680_3* pLocal6 = (Object_141810680_3*)sub_000000014182F700(pLocal5, pLocal4->a14[0].n00);
        void* pLocal7 = &pArg1->n628;
        Object_141810680_4* pLocal8 = (Object_141810680_4*)sub_000000014182F700(pLocal7, pLocal4->a14[1].n00);
        int nLocal9 = pLocal6->n8C;
        int nLocal10 = pLocal8->n8C;
        void* pLocal11 = &pArg1->n520;
        unsigned char nLocal12 = (unsigned char)sub_0000000141836EC0((Object_141836EC0_1*)pLocal11, nLocal9, nLocal10);
        if (!nLocal12)
        {
            sub_00000001418110A0(pArg1, nLocal2);
            continue;
        }
        char nLocal13 = (char)pLocal6->n98;
        char nLocal14 = (char)pLocal8->n98;
        if (nLocal13 == 2 || nLocal14 == 2)
        {
            continue;
        }
        unsigned char nLocal15 = 0;
        sub_00000001418A2C60((Object_1418A2C60*)pLocal4, (Object_1418A2C60_1*)pArg1, 0, 0);
    }
}
