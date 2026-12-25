// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2EE40;
struct Object_143E2EE40_1;
struct Object_143E2EE40_1
{
    void* _unk0x00[6];
};
struct Object_143E2EE40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140352370(void*);   // 0x0000000140352370
void* sub_0000000140C5BA00(void*);   // 0x0000000140C5BA00
float sub_0000000143E2D980(void*, unsigned char, void*);   // 0x0000000143E2D980
// iblis: differs its result is used here
void* sub_0000000143E2FB30(void*);   // 0x0000000143E2FB30

// 0x0000000143E2EE40
float sub_0000000143E2EE40(Object_143E2EE40* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143E2FB30(&pArg1->n08);
    Object_143E2EE40_1 tLocal2;
    Object_143E2EE40_1* pLocal3 = &tLocal2;
    void* pLocal4 = D2Value1414FAA90Strc(pLocal3, sub_0000000140C5BA00(pArg3));
    unsigned char nLocal5 = *(unsigned char*)sub_0000000140352370(pArg2);
    return sub_0000000143E2D980(pLocal1, nLocal5, pLocal4);
}
