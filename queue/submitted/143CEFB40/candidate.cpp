// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CEFB40;
struct Object_143CEFB40_1;
struct Object_143CEFB40_1
{
    void* p00;                              // 0x00
    Object_143CEFB40* p08;                  // 0x08
};
struct Object_143CEFB40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CE9FB0(void*);   // 0x0000000143CE9FB0
void* sub_0000000143CF3650(void*, void*);   // 0x0000000143CF3650
void* sub_0000000143CF36C0(void*);   // 0x0000000143CF36C0
void sub_0000000143CF6260(void*);   // 0x0000000143CF6260
void sub_0000000143D053C0(void*, void*);   // 0x0000000143D053C0

// 0x0000000143CEFB40
void* sub_0000000143CEFB40(void* pArg1)
{
    void* pLocal1 = operator new(360);
    Object_143CEFB40* pLocal2 = pLocal1 ? (Object_143CEFB40*)sub_0000000143CE9FB0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_143CEFB40_1 tLocal4;
    sub_0000000143CF36C0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000143D053C0(&tLocal4, pLocal3);
    sub_0000000143CF3650(pArg1, &tLocal4);
    sub_0000000143CF6260(&tLocal4);
    return pArg1;
}
