// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBF810;
struct Object_145209400;
struct Object_145209400_1;
struct Object_145209400_1
{
    void* _unk0x00[4];
};
struct Object_145209400
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x58];
    unsigned char n80;                      // 0x80
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014520F670(void*, void*, void*);   // 0x000000014520F670

// 0x0000000145209400
void sub_0000000145209400(Object_145209400* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p20, (void*)"D2rServicesConnectionImplV1::AddListener");
    void* pLocal2 = &pArg1->n80;
    Object_145209400_1 tLocal3;
    sub_000000014520F670(pLocal2, &tLocal3, &pArg2);
    sub_0000000143CBFE50(&pLocal1);
}
