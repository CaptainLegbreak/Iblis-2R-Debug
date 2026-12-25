// The code of 0x0000000140A9EDD0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140A9FE60;
struct Object_140A9FE60
{
    char _unk0x00[0x12A8];
    unsigned char n12A8;                    // 0x12A8
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AC8D60(void*);   // 0x0000000140AC8D60
void sub_0000000140AD0490(void*);   // 0x0000000140AD0490

// 0x0000000140A9FE60
void sub_0000000140A9FE60(unsigned char nArg1)
{
    Object_140A9FE60* pLocal1 = (Object_140A9FE60*)DataTablesGetInstance(nArg1);
    sub_0000000140AC8D60(&pLocal1->n12A8);
    sub_0000000140AD0490(&pLocal1->n12A8);
}
