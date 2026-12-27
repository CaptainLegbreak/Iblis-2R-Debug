// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0xD70];
    void* pD70;                         // 0xD70
    unsigned char nD78;                 // 0xD78
    char _unk0xD79[0x17];
    unsigned char nD90;                 // 0xD90
};

void sub_00000001404863D0(void*);   // 0x00000001404863D0
// iblis: differs the types here are placeholders, and the code is the same
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_000000014095CA70(void*);   // 0x000000014095CA70
void sub_0000000140AC93C0(void*);   // 0x0000000140AC93C0
void sub_0000000140AD19D0(void*);   // 0x0000000140AD19D0
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A97270
void sub_0000000140A97270(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->pD70);
    sub_0000000140AC93C0(&pLocal1->nD78);
    sub_0000000140AD19D0(&pLocal1->nD78);
    sub_00000001404863D0(&pLocal1->nD90);
    sub_000000014095CA70(&pLocal1->nD90);
}
