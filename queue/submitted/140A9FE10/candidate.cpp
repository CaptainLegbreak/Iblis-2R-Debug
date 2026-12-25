// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A9FE10;
struct Object_140A9FE10
{
    char _unk0x00[0x1290];
    unsigned char n1290;                // 0x1290
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AC9000(void*);   // 0x0000000140AC9000
void sub_0000000140AD0D50(void*);   // 0x0000000140AD0D50

// 0x0000000140A9FE10
void sub_0000000140A9FE10(unsigned char nArg1)
{
    Object_140A9FE10* pLocal1 = (Object_140A9FE10*)DataTablesGetInstance(nArg1);
    sub_0000000140AC9000(&pLocal1->n1290);
    sub_0000000140AD0D50(&pLocal1->n1290);
}
