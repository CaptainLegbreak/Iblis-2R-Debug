// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405A350;
struct Object_14405A350_1;
struct Object_14405A350_1
{
    void* p00;                              // 0x00
    Object_14405A350* p08;                  // 0x08
};
struct Object_14405A350
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141588450(void*, void*);   // 0x0000000141588450
void* sub_00000001415884C0(void*);   // 0x00000001415884C0
void sub_0000000141588EB0(void*);   // 0x0000000141588EB0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144056550(void*);   // 0x0000000144056550
void sub_0000000144061CA0(void*, void*);   // 0x0000000144061CA0

// 0x000000014405A350
void* sub_000000014405A350(void* pArg1)
{
    void* pLocal1 = operator new(160);
    Object_14405A350* pLocal2 = pLocal1 ? (Object_14405A350*)sub_0000000144056550(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14405A350_1 tLocal4;
    sub_00000001415884C0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000144061CA0(&tLocal4, pLocal3);
    sub_0000000141588450(pArg1, &tLocal4);
    sub_0000000141588EB0(&tLocal4);
    return pArg1;
}
