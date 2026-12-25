// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14521D4D0;
struct Object_14521D4D0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x298];
    unsigned char n2C0;                 // 0x2C0
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50

// 0x000000014521D4D0
unsigned char sub_000000014521D4D0(Object_14521D4D0* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, 0);
    unsigned char nLocal2 = pArg1->n2C0;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return (unsigned char)nLocal2;
}
