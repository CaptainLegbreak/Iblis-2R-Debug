// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140969010;
struct Object_140969010
{
    char _unk0x00[0x1688];
    unsigned char n1688;                // 0x1688
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140999040(void*);   // 0x0000000140999040
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409A0E30(void*);   // 0x00000001409A0E30

// 0x0000000140969010
void sub_0000000140969010(unsigned char nArg1)
{
    Object_140969010* pLocal1 = (Object_140969010*)DataTablesGetInstance(nArg1);
    sub_0000000140999040(&pLocal1->n1688);
    sub_00000001409A0E30(&pLocal1->n1688);
}
