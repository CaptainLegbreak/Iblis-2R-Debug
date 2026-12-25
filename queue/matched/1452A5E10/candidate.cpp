// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452A5E10;
struct Object_1452A5E10
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    unsigned char n38;                  // 0x38
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_00000001452AAC40(void*, void*);   // 0x00000001452AAC40

// 0x00000001452A5E10
void sub_00000001452A5E10(Object_1452A5E10* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, 0);
    void* pLocal2 = &pArg1->n38;
    sub_00000001452AAC40(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
