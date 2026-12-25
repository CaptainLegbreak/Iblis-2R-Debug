// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B55A70;
struct Object_140B55A70
{
    char _unk0x00[0x1570];
    unsigned char n1570;                // 0x1570
};

struct sub_0000000140B59900_Vector
{
    void sub_0000000140B59900();   // 0x0000000140B59900
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140B59E30(void*);   // 0x0000000140B59E30

// 0x0000000140B55A70
void sub_0000000140B55A70(unsigned char nArg1)
{
    Object_140B55A70* pLocal1 = (Object_140B55A70*)DataTablesGetInstance(nArg1);
    ((sub_0000000140B59900_Vector*)(&pLocal1->n1570))->sub_0000000140B59900();
    sub_0000000140B59E30(&pLocal1->n1570);
}
