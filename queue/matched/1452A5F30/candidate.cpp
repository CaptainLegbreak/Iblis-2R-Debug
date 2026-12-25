// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452A5F30;
struct Object_1452A5F30
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
bool sub_00000001452A5D90(void*);   // 0x00000001452A5D90

// 0x00000001452A5F30
unsigned char sub_00000001452A5F30(Object_1452A5F30* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, 0);
    unsigned char nLocal2 = (unsigned char)sub_00000001452A5D90(pArg1);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return (unsigned char)nLocal2;
}
