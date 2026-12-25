// The code of 0x0000000140968E60 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140968B30;
struct Object_140968B30
{
    char _unk0x00[0x1658];
    unsigned char n1658;                    // 0x1658
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140998E60(void*);   // 0x0000000140998E60
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409A07F0(void*);   // 0x00000001409A07F0

// 0x0000000140968B30
void sub_0000000140968B30(unsigned char nArg1)
{
    Object_140968B30* pLocal1 = (Object_140968B30*)DataTablesGetInstance(nArg1);
    sub_0000000140998E60(&pLocal1->n1658);
    sub_00000001409A07F0(&pLocal1->n1658);
}
