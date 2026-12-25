// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452A5DE0;
struct Object_1452A5F80;
struct Object_1452A5F80
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_00000001452A5DE0(Object_1452A5DE0*);   // 0x00000001452A5DE0

// 0x00000001452A5F80
void* sub_00000001452A5F80(Object_1452A5F80* pArg1)
{
    void* pLocal2;
    sub_0000000143CBF810(&pLocal2, pArg1->p20, 0);
    void* pLocal1 = sub_00000001452A5DE0((Object_1452A5DE0*)pArg1);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal2));
    return pLocal1;
}
