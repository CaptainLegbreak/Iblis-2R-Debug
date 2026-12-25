// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0E2E0;
struct Object_144B0E2E0
{
    void* _unk0x00[3];
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void* Insert(void*, void*, void*);   // 0x0000000140644300
void* sub_0000000144B0E420(void*, void*);   // 0x0000000144B0E420
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144B0E2E0
unsigned char sub_0000000144B0E2E0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000144B0E420(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    Object_144B0E2E0 tLocal2;
    Insert(pLocal1, &tLocal2, &nArg3);
    return tLocal2.n18;
}
