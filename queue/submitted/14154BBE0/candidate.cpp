// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154BBE0;
struct Object_14154BBE0_1;
struct Object_14154BBE0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_14154BBE0
{
    char _unk0x00[0x30];
};

void sub_0000000141548E20(void*, void*, void*);   // 0x0000000141548E20
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001415491F0(void*, void*, void*);   // 0x00000001415491F0
void* sub_000000014154BCA0(void*, void*, void*, void*);   // 0x000000014154BCA0

// 0x000000014154BBE0
void* sub_000000014154BBE0(Object_14154BBE0** pArg1, Object_14154BBE0* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14154BBE0_1 tLocal2;
    sub_000000014154BCA0(pArg1, &tLocal2, pArg2, pArg3);
    sub_00000001415491F0(tLocal2.p00, tLocal2.p08, pArg4);
    sub_0000000141548E20(tLocal2.p08, tLocal2.p10, pArg4);
    return &(*pArg1)[nLocal1];
}
