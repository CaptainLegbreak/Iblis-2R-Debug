// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_140B0F870;
struct Object_140B0CE20;
struct Object_140B0CE20_1;
struct Object_140B0CE20_2;
struct Object_140B0CE20
{
    char _unk0x00[0x1588];
    unsigned char n1588;                // 0x1588
};
struct Object_140B0CE20_1
{
    long long _unk0x00[3];
};
struct Object_140B0CE20_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct Vector_140B0F870
{
    Element_140B0F870& operator[](unsigned long long);   // 0x0000000140B0F870
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140B0CE20
void sub_0000000140B0CE20(unsigned char nArg1, int nArg2, int nArg3, void* pArg4)
{
    Object_140B0CE20* pLocal1 = (Object_140B0CE20*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1588;
    *(Object_140B0CE20_1*)pArg4 = *(Object_140B0CE20_1*)(&((Object_140B0CE20_2*)&((Vector_140B0F870*)pLocal2)->operator[]((unsigned long long)(unsigned int)(nArg2 + nArg3 * 15)))->n10);
}
