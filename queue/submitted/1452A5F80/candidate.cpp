// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A5F80;
struct Object_1452A5F80
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001452A5DE0(void*);   // 0x00000001452A5DE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452A5F80
void* sub_00000001452A5F80(Object_1452A5F80* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, nullptr);
    void* pLocal2 = sub_00000001452A5DE0(pArg1);
    sub_0000000143CBFE50(&pLocal1);
    return pLocal2;
}
