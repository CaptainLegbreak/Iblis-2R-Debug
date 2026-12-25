// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_143E18970;
struct Object_143E18970_1;
struct Object_143E18970_2;
struct Object_143E18970_2
{
    char _unk0x00[0x28];
};
struct Object_143E18970_1
{
    void* _unk0x00[5];
};
struct Object_143E18970
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143E177F0(void*, void*);   // 0x0000000143E177F0
void* sub_0000000143E19E90(void*);   // 0x0000000143E19E90
void* sub_0000000143E19EC0(void*);   // 0x0000000143E19EC0
void* sub_0000000143E1A0E0(void*, void*);   // 0x0000000143E1A0E0
void sub_0000000143E1AFB0(void*);   // 0x0000000143E1AFB0
void sub_00000001454D3A00(void*, void*, void*);   // 0x00000001454D3A00

// 0x0000000143E18970
void sub_0000000143E18970(Object_143E18970* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p18, nullptr);
    Object_143E18970_1 tLocal2;
    Object_143E18970_1* pLocal3 = &tLocal2;
    Object_143E18970_2 tLocal4;
    sub_0000000143E177F0(&tLocal4, sub_0000000143E1A0E0(pLocal3, sub_0000000143E19EC0(pArg3)));
    sub_00000001454D3A00(pArg1, sub_0000000143E19E90(pArg2), &tLocal4);
    sub_0000000143E1AFB0(&tLocal4);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
