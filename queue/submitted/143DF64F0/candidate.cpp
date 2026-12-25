// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_143DF64F0;
struct Object_143DF64F0_1;
struct Object_143DF64F0_2;
struct Object_143DF64F0_2
{
    char _unk0x00[0x28];
};
struct Object_143DF64F0_1
{
    void* _unk0x00[3];
};
struct Object_143DF64F0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143DF5FA0(void*, void*);   // 0x0000000143DF5FA0
void* sub_0000000143DF6830(void*);   // 0x0000000143DF6830
void* sub_0000000143DF6850(void*);   // 0x0000000143DF6850
void* sub_0000000143DF6910(void*, void*);   // 0x0000000143DF6910
void sub_0000000143DF6F30(void*);   // 0x0000000143DF6F30
void sub_000000014541BE00(void*, void*, void*);   // 0x000000014541BE00

// 0x0000000143DF64F0
void sub_0000000143DF64F0(Object_143DF64F0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p18, nullptr);
    Object_143DF64F0_1 tLocal2;
    Object_143DF64F0_1* pLocal3 = &tLocal2;
    Object_143DF64F0_2 tLocal4;
    sub_0000000143DF5FA0(&tLocal4, sub_0000000143DF6910(pLocal3, sub_0000000143DF6850(pArg3)));
    sub_000000014541BE00(pArg1, sub_0000000143DF6830(pArg2), &tLocal4);
    sub_0000000143DF6F30(&tLocal4);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
