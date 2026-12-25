// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_143E02710;
struct Object_143E02710_1;
struct Object_143E02710_1
{
    char _unk0x00[0x28];
};
struct Object_143E02710
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143E02330(void*, void*);   // 0x0000000143E02330
void* sub_0000000143E02870(void*);   // 0x0000000143E02870
void* sub_0000000143E02890(void*);   // 0x0000000143E02890
void sub_0000000143E02CA0(void*);   // 0x0000000143E02CA0
void sub_00000001454C6750(void*, void*, void*);   // 0x00000001454C6750

// 0x0000000143E02710
void sub_0000000143E02710(Object_143E02710* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p18, nullptr);
    Object_143E02710_1 tLocal2;
    sub_0000000143E02330(&tLocal2, *(void**)sub_0000000143E02890(pArg3));
    sub_00000001454C6750(pArg1, sub_0000000143E02870(pArg2), &tLocal2);
    sub_0000000143E02CA0(&tLocal2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
