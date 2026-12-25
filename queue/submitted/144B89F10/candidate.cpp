// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B89F10;
struct Object_144B89F10
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000144B84290(void*, int);   // 0x0000000144B84290

// 0x0000000144B89F10
void* sub_0000000144B89F10(Object_144B89F10* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n18;
    return *(void**)sub_0000000144B84290(pLocal1, nArg2);
}
