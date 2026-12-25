// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_1452DFC00;
struct Object_1452DFC00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};
struct Interface_1452DFC00
{
    virtual void vf0();
    virtual void* vf1();
    virtual void* vf2();
    virtual int vf3();
    virtual int vf4();
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90

// 0x00000001452DFC00
void sub_00000001452DFC00(Object_1452DFC00* pArg1, void* pArg2)
{
    sub_0000000140387B90((LootFilterString*)(&pArg1->n08), ((Interface_1452DFC00*)pArg2)->vf1());
    sub_0000000140387B90((LootFilterString*)(&pArg1->n30), ((Interface_1452DFC00*)pArg2)->vf2());
    pArg1->n58 = ((Interface_1452DFC00*)pArg2)->vf3();
    pArg1->n5C = ((Interface_1452DFC00*)pArg2)->vf4();
}
