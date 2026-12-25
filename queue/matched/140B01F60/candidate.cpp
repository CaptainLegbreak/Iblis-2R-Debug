// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2DataTablesStrc;
struct Element_1403A6FE0;
struct Object_140B01F60;
struct Object_140B01F60_1;
struct Object_140B01F60
{
    char _unk0x00[0x1120];
    unsigned char n1120;                // 0x1120
};
struct Object_140B01F60_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
};

struct Vector_1403A6FE0
{
    Element_1403A6FE0& operator[](unsigned long long);   // 0x00000001403A6FE0
    void* _unk0x00[1];
};
void* sub_00000001403A9650(void*);   // 0x00000001403A9650
// iblis: differs the result is used here
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140B01F60
int sub_0000000140B01F60(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_140B01F60* pLocal1 = (Object_140B01F60*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_00000001403A9650(&pLocal1->n1120))
    {
        return 0;
    }
    Object_140B01F60_1* pLocal2 = (Object_140B01F60_1*)&((Vector_1403A6FE0*)(&pLocal1->n1120))->operator[]((long long)nArg2);
    return pLocal2->nC0 + pLocal2->nC1 * nArg3 / 8;
}
