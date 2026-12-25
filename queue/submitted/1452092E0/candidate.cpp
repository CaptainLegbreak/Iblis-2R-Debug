// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452092E0;
struct Object_1452092E0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x20];
    unsigned char n48;                      // 0x48
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145217250(void*, void*);   // 0x0000000145217250

// 0x00000001452092E0
void sub_00000001452092E0(Object_1452092E0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"D2rServicesConnectionImplV1::SetEventCallback");
    void* pLocal2 = &pArg1->n48;
    sub_0000000145217250(pLocal2, pArg2);
    sub_0000000143CBFE50(&pLocal1);
}
