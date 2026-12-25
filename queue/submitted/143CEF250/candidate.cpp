// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CEF250;
struct Object_143CEF250_1;
struct Object_143CEF250_1
{
    void* p00;                              // 0x00
    Object_143CEF250* p08;                  // 0x08
};
struct Object_143CEF250
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CE9A30(void*);   // 0x0000000143CE9A30
void* sub_0000000143CF2EC0(void*, void*);   // 0x0000000143CF2EC0
void* sub_0000000143CF2F30(void*);   // 0x0000000143CF2F30
void sub_0000000143CF5FA0(void*);   // 0x0000000143CF5FA0
void sub_0000000143D05310(void*, void*);   // 0x0000000143D05310

// 0x0000000143CEF250
void* sub_0000000143CEF250(void* pArg1)
{
    void* pLocal1 = operator new(120);
    Object_143CEF250* pLocal2 = pLocal1 ? (Object_143CEF250*)sub_0000000143CE9A30(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_143CEF250_1 tLocal4;
    sub_0000000143CF2F30(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000143D05310(&tLocal4, pLocal3);
    sub_0000000143CF2EC0(pArg1, &tLocal4);
    sub_0000000143CF5FA0(&tLocal4);
    return pArg1;
}
