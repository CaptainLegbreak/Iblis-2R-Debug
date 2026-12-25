// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14118BEE0;
struct Object_14118BEE0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_00000001410EB260(void*);   // 0x00000001410EB260
void* sub_00000001410EB270(void*);   // 0x00000001410EB270
void* sub_000000014117FFC0(void*, void*);   // 0x000000014117FFC0
void* sub_000000014118C570(void*, unsigned char, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014118C570
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141244980(void*);   // 0x0000000141244980
void* sub_00000001412449F0(void*);   // 0x00000001412449F0
void* sub_0000000141244A10(void*);   // 0x0000000141244A10
void* sub_0000000141244A50(void*);   // 0x0000000141244A50
void* sub_0000000141244AF0(void*);   // 0x0000000141244AF0
void* sub_0000000141244B30(void*);   // 0x0000000141244B30

// 0x000000014118BEE0
void* sub_000000014118BEE0(Object_14118BEE0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    void* pLocal1 = sub_00000001412449F0(pArg10);
    void* pLocal2 = sub_0000000141244A10(pArg9);
    void* pLocal3 = sub_00000001410EB270(pArg8);
    void* pLocal4 = sub_0000000141244AF0(pArg7);
    void* pLocal5 = sub_0000000141244980(pArg6);
    void* pLocal6 = sub_0000000141244A50(pArg5);
    void* pLocal7 = sub_0000000141244B30(pArg4);
    unsigned char nLocal8;
    unsigned char nLocal9 = nLocal8;
    unsigned char nLocal10 = nLocal9;
    unsigned char nLocal11 = nLocal10;
    unsigned char nLocal12 = nLocal11;
    unsigned char nLocal13 = nLocal12;
    unsigned char nLocal14 = nLocal13;
    unsigned char nLocal15 = nLocal14;
    sub_000000014118C570(pArg1, nLocal15, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    void* pLocal16 = &pArg1->n38;
    sub_000000014117FFC0(pLocal16, sub_00000001410EB260(pArg3));
    return pArg1;
}
