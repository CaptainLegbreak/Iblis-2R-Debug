// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E71A10;
struct Object_143E71A10_1;
struct sub_000000014033A950_Object;
struct Object_143E71A10_1
{
    char _unk0x00[0x88];
};
struct Object_143E71A10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9F];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E73A80(void*);   // 0x0000000143E73A80
void* sub_0000000143E7C320(void*);   // 0x0000000143E7C320
void* sub_0000000143E7D210(void*);   // 0x0000000143E7D210

// 0x0000000143E71A10
void sub_0000000143E71A10(Object_143E71A10* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nB8);
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    pArg1->nC0 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E71A10_1* pLocal3 = (Object_143E71A10_1*)sub_0000000143E7C320(pLocal2);
    for (Object_143E71A10_1* pLocal4 = (Object_143E71A10_1*)sub_0000000143E7D210(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E71A10_1* pLocal5 = pLocal3;
        sub_0000000143E73A80(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
