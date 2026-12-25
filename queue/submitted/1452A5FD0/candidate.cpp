// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452A5FD0;
struct Object_1452A5FD0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x48];
    unsigned char n70;                  // 0x70
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_00000001452ABBC0(void*);   // 0x00000001452ABBC0

// 0x00000001452A5FD0
void* sub_00000001452A5FD0(Object_1452A5FD0* pArg1)
{
    void* pLocal2;
    sub_0000000143CBF810(&pLocal2, pArg1->p20, 0);
    void* pLocal1 = sub_00000001452ABBC0(&pArg1->n70);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal2));
    return pLocal1;
}
