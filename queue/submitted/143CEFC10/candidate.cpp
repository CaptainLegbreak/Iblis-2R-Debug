// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CEFC10;
struct Object_143CEFC10_1;
struct Object_143CEFC10_1
{
    void* p00;                              // 0x00
    Object_143CEFC10* p08;                  // 0x08
};
struct Object_143CEFC10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CEA030(void*);   // 0x0000000143CEA030
void* sub_0000000143CF3700(void*, void*);   // 0x0000000143CF3700
void* sub_0000000143CF3770(void*);   // 0x0000000143CF3770
void sub_0000000143CF62A0(void*);   // 0x0000000143CF62A0
void sub_0000000143D053D0(void*, void*);   // 0x0000000143D053D0

// 0x0000000143CEFC10
void* sub_0000000143CEFC10(void* pArg1)
{
    void* pLocal1 = operator new(864);
    Object_143CEFC10* pLocal2 = pLocal1 ? (Object_143CEFC10*)sub_0000000143CEA030(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_143CEFC10_1 tLocal4;
    sub_0000000143CF3770(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000143D053D0(&tLocal4, pLocal3);
    sub_0000000143CF3700(pArg1, &tLocal4);
    sub_0000000143CF62A0(&tLocal4);
    return pArg1;
}
