// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14532EE80;
struct Object_14532EE80
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x20];
    unsigned char n40;                  // 0x40
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145332530(void*, void*);   // 0x0000000145332530

// 0x000000014532EE80
void sub_000000014532EE80(Object_14532EE80* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p18, 0);
    void* pLocal2 = &pArg1->n40;
    sub_0000000145332530(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
