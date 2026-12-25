// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144BD7C40;
struct Object_144BD7C40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000144B84290(void*, int);   // 0x0000000144B84290

// 0x0000000144BD7C40
void* sub_0000000144BD7C40(Object_144BD7C40* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    return *(void**)sub_0000000144B84290(pLocal1, nArg2);
}
