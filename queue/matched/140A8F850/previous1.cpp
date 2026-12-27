// The code of 0x0000000140A857B0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140A8F850;
struct Object_140A8F850
{
    char _unk0x00[0x1510];
    unsigned char n1510;                    // 0x1510
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AC8FA0(void*);   // 0x0000000140AC8FA0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140AD0C10(void*);   // 0x0000000140AD0C10

// 0x0000000140A8F850
void sub_0000000140A8F850(unsigned char nArg1)
{
    Object_140A8F850* pLocal1 = (Object_140A8F850*)DataTablesGetInstance(nArg1);
    sub_0000000140AC8FA0(&pLocal1->n1510);
    sub_0000000140AD0C10(&pLocal1->n1510);
}
