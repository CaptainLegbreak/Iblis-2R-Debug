// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141573150;
struct Object_141573150_1;
struct Object_141573150_1
{
    void* p00;                              // 0x00
    Object_141573150* p08;                  // 0x08
};
struct Object_141573150
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014060BAD0(void*, void*);   // 0x000000014060BAD0
void sub_000000014060C040(void*);   // 0x000000014060C040
void* sub_00000001406C77F0(void*);   // 0x00000001406C77F0
void* sub_000000014156DCB0(void*);   // 0x000000014156DCB0
void sub_000000014157FA20(void*, void*);   // 0x000000014157FA20
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141573150
void* sub_0000000141573150(void* pArg1)
{
    void* pLocal1 = operator new(168);
    Object_141573150* pLocal2 = pLocal1 ? (Object_141573150*)sub_000000014156DCB0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_141573150_1 tLocal4;
    sub_00000001406C77F0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014157FA20(&tLocal4, pLocal3);
    sub_000000014060BAD0(pArg1, &tLocal4);
    sub_000000014060C040(&tLocal4);
    return pArg1;
}
