// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403EB710;
struct Object_1403EE820_1;
struct Object_1403E8D40;
struct Object_1403E8D40_1;
struct Object_1403E8D40_2;
struct Object_1403E8D40_3;
struct Object_1403E8D40
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403E8D40_1
{
    void* _unk0x00[3];
};
struct Object_1403E8D40_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1403E8D40_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_00000001403EA260(void*, void*, void*, void*, void*);   // 0x00000001403EA260
// iblis: differs the caller passes 5 arguments
void* sub_00000001403EB710(Object_1403EB710*, Object_1403EB710*, int*, unsigned char);   // 0x00000001403EB710
void* sub_00000001403EBD00(void*, void*, void*, unsigned char);   // 0x00000001403EBD00
void* sub_00000001403EC000(void*);   // 0x00000001403EC000
void sub_00000001403EC650(void*);   // 0x00000001403EC650
void* sub_00000001403EE5D0(void*);   // 0x00000001403EE5D0
bool sub_00000001403EE730(void*);   // 0x00000001403EE730
void* sub_00000001403EE820(Object_1403EE820_1*);   // 0x00000001403EE820

// 0x00000001403E8D40
unsigned char sub_00000001403E8D40(Object_1403E8D40* pArg1, int nArg2, void* pArg3)
{
    if (sub_00000001403EE730(&pArg1->n28))
    {
        return 0;
    }
    unsigned char nLocal2;
    unsigned char nLocal1 = nLocal2;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = sub_00000001403EE820((Object_1403EE820_1*)(&pArg1->n28));
    void* pLocal5 = sub_00000001403EE5D0(&pArg1->n28);
    void* pLocal6 = sub_00000001403EB710((Object_1403EB710*)pLocal5, (Object_1403EB710*)pLocal4, &nArg2, nLocal3);
    unsigned char nLocal8;
    unsigned char nLocal7 = nLocal8;
    unsigned char nLocal9 = nLocal7;
    void* pLocal10 = sub_00000001403EE820((Object_1403EE820_1*)(&pArg1->n28));
    void* pLocal11 = sub_00000001403EE5D0(&pArg1->n28);
    void* pLocal12 = sub_00000001403EBD00(pLocal11, pLocal10, &nArg2, nLocal9);
    unsigned char nLocal14;
    Object_1403E8D40_1 tLocal13;
    sub_00000001403EA260(&tLocal13, pLocal6, pLocal12, sub_00000001403EC000(&nLocal14), 0);
    unsigned char nLocal15 = 0;
    void* pLocal16 = &tLocal13;
    Object_1403E8D40_2* pLocal17 = (Object_1403E8D40_2*)sub_00000001403EE5D0(pLocal16);
    void* pLocal18 = sub_00000001403EE820((Object_1403EE820_1*)pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_1403E8D40_2*)(&pLocal17->n10))
    {
        Object_1403E8D40_3* pLocal19 = (Object_1403E8D40_3*)pLocal17;
        if (((bool (*)(void*))pLocal19->p08)(pArg3))
        {
            nLocal15 = 1;
            break;
        }
    }
    unsigned char nLocal20 = nLocal15;
    sub_00000001403EC650(&tLocal13);
    return (unsigned char)nLocal20;
}
