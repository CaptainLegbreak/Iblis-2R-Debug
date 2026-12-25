// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452B3D70;
struct Object_1452B3D70
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x48];
    unsigned char n78;                  // 0x78
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_00000001452D1460(void*);   // 0x00000001452D1460

// 0x00000001452B3D70
void* sub_00000001452B3D70(Object_1452B3D70* pArg1)
{
    void* pLocal2;
    sub_0000000143CBF810(&pLocal2, pArg1->p28, 0);
    void* pLocal1 = sub_00000001452D1460(&pArg1->n78);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal2));
    return pLocal1;
}
