// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x12D8];
    unsigned char n12D8;                // 0x12D8
    char _unk0x12D9[0x17];
    void* p12F0;                        // 0x12F0
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140956E10(void*);   // 0x0000000140956E10
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014095D6F0(void*);   // 0x000000014095D6F0
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140932730
void sub_0000000140932730(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140956E10(&pLocal1->n12D8);
    sub_000000014095D6F0(&pLocal1->n12D8);
    sub_00000001419D8B70(pLocal1->p12F0);
}
