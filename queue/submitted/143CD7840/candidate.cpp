// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD7840;
struct Object_143CD7840_1;
struct Object_143CD7840_1
{
    char _unk0x00[0xBBD8];
    unsigned char nBBD8;                    // 0xBBD8
};
struct Object_143CD7840
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
};

bool sub_0000000143CD7290(void*, void*);   // 0x0000000143CD7290

// 0x0000000143CD7840
bool sub_0000000143CD7840(Object_143CD7840_1** pArg1, Object_143CD7840* pArg2, void* pArg3)
{
    void* pLocal1;
    return pArg2->p10 != pArg3 || !(pLocal1 = &pArg2->n28, sub_0000000143CD7290(pLocal1, &(*pArg1)->nBBD8));
}
