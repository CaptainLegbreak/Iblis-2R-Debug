// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199B330;
struct Object_14199B330_1;
struct Object_14199B330_1
{
    void* p00;                              // 0x00
    Object_14199B330* p08;                  // 0x08
};
struct Object_14199B330
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_000000014041C5A0(void*);   // 0x000000014041C5A0
void* sub_0000000140476370(void*, void*);   // 0x0000000140476370
void* sub_000000014199AF40(void*);   // 0x000000014199AF40
void* sub_000000014199B5D0(void*);   // 0x000000014199B5D0
void sub_000000014199BEB0(void*, void*);   // 0x000000014199BEB0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014199B330
void* sub_000000014199B330(void* pArg1)
{
    void* pLocal1 = operator new(56);
    Object_14199B330* pLocal2 = pLocal1 ? (Object_14199B330*)sub_000000014199AF40(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14199B330_1 tLocal4;
    sub_000000014199B5D0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014199BEB0(&tLocal4, pLocal3);
    sub_0000000140476370(pArg1, &tLocal4);
    sub_000000014041C5A0(&tLocal4);
    return pArg1;
}
