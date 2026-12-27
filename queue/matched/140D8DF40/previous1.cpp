// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2SeedStrc;
struct Element_1403B01F0;
struct Object_14090DF90;
struct Object_140D8CB70;
struct Object_140E7F720;
struct UNIT;
struct Object_140D8DF40;
struct Object_140D8DF40_1;
struct Object_140D8DF40_2;
struct Object_140D8DF40_3;
struct Object_140D8DF40_4;
struct Object_140D8DF40_5;
struct Object_140D8DF40
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
};
struct Object_140D8DF40_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D8DF40_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xF5F];
    unsigned char n1060;                // 0x1060
};
struct Object_140D8DF40_3
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_140D8DF40_4
{
    unsigned short n00;                 // 0x00
};
struct Object_140D8DF40_5
{
    char _unk0x00[0x2C4];
    int n2C4;                           // 0x2C4
};

struct Vector_1403B01F0
{
    Element_1403B01F0& operator[](unsigned long long);   // 0x00000001403B01F0
    void* _unk0x00[1];
};
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014090DF90(Object_14090DF90*);   // 0x000000014090DF90
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
int sub_0000000140D8C3A0(void*, Object_14090DF90*, Object_140D8CB70*, int, int*, int*, int);   // 0x0000000140D8C3A0
void* sub_0000000140D8EDA0(void*, void*);   // 0x0000000140D8EDA0
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720

// 0x0000000140D8DF40
void sub_0000000140D8DF40(Object_140D8DF40_1* pArg1, void* pArg2, Object_140D8DF40_5* pArg3, Object_140D8DF40* pArg4)
{
    unsigned char nLocal1 = pArg4->n0D;
    if (nLocal1 >= (int)(long long)DataTablesGetNumActs(pArg1->n106))
    {
        return;
    }
    Object_140D8DF40_2* pLocal2 = (Object_140D8DF40_2*)DataTablesGetInstance(pArg1->n106);
    void* pLocal3 = &pLocal2->n100;
    int nLocal4 = ((Object_140D8DF40_3*)&((Vector_1403B01F0*)pLocal3)->operator[]((unsigned long long)(unsigned int)nLocal1))->n14;
    void* pLocal5 = &pLocal2->n100;
    int nLocal6 = ((Object_140D8DF40_3*)&((Vector_1403B01F0*)pLocal5)->operator[]((unsigned long long)(unsigned int)nLocal1))->n18;
    if (!nLocal6)
    {
        return;
    }
    int nLocal7 = sub_0000000140491090((D2SeedStrc*)sub_000000014090DF90((Object_14090DF90*)pArg2), nLocal6);
    void* pLocal8 = &pLocal2->n1060;
    short nLocal9 = (short)((Object_140D8DF40_4*)sub_0000000140D8EDA0(pLocal8, (void*)(long long)(nLocal4 + nLocal7)))->n00;
    int nLocal11;
    int nLocal10;
    if (!sub_0000000140D8C3A0(pArg1, (Object_14090DF90*)pArg2, 0, nLocal9, &nLocal10, &nLocal11, 0))
    {
        return;
    }
    void* pLocal12 = sub_0000000140CA3EF0(pArg1, pArg2, nLocal10, nLocal11, nLocal9, 1, -1, 0);
    if (pLocal12)
    {
        sub_0000000140E7F720((Object_140E7F720*)pArg1, (UNIT*)pLocal12, 0, 8);
        ++pArg3->n2C4;
    }
}
