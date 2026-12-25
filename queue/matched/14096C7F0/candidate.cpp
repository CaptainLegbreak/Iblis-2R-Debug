// The code of 0x0000000140968E60 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_14096C7F0;
struct Object_14096C7F0
{
    char _unk0x00[0x16B8];
    unsigned char n16B8;                    // 0x16B8
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140998CE0(void*);   // 0x0000000140998CE0
void sub_00000001409A02F0(void*);   // 0x00000001409A02F0

// 0x000000014096C7F0
void sub_000000014096C7F0(unsigned char nArg1)
{
    Object_14096C7F0* pLocal1 = (Object_14096C7F0*)DataTablesGetInstance(nArg1);
    sub_0000000140998CE0(&pLocal1->n16B8);
    sub_00000001409A02F0(&pLocal1->n16B8);
}
