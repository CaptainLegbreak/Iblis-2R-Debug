// The code of 0x0000000140A857B0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140A85480;
struct Object_140A85480
{
    char _unk0x00[0x1540];
    unsigned char n1540;                    // 0x1540
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140A8B600(void*);   // 0x0000000140A8B600
void sub_0000000140A8C530(void*);   // 0x0000000140A8C530

// 0x0000000140A85480
void sub_0000000140A85480(unsigned char nArg1)
{
    Object_140A85480* pLocal1 = (Object_140A85480*)DataTablesGetInstance(nArg1);
    sub_0000000140A8B600(&pLocal1->n1540);
    sub_0000000140A8C530(&pLocal1->n1540);
}
