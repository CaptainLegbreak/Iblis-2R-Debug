// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_1452B3E10;
struct Object_1452B3E10
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x48];
    unsigned char n78;                  // 0x78
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_00000001452C3290(void*, void*);   // 0x00000001452C3290

// 0x00000001452B3E10
void* sub_00000001452B3E10(Object_1452B3E10* pArg1, void* pArg2)
{
    void* pLocal2;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal2), (Object_143CBF810*)pArg1->p28, 0);
    void* pLocal3 = &pArg1->n78;
    void* pLocal1 = sub_00000001452C3290(pLocal3, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal2));
    return pLocal1;
}
