// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DEC440;
struct Object_140DEC440
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140570B10(void*);   // 0x0000000140570B10
bool sub_0000000140DEB940(void*, int, int, int);   // 0x0000000140DEB940
void* sub_0000000140DEC7E0(void*);   // 0x0000000140DEC7E0

// 0x0000000140DEC440
bool sub_0000000140DEC440(Object_140DEC440* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140DEC7E0(&pArg1->n08);
    int nLocal2 = *(int*)sub_0000000140570B10(pArg4);
    int nLocal3 = *(int*)sub_0000000140570B10(pArg3);
    int nLocal4 = *(int*)sub_0000000140570B10(pArg2);
    return sub_0000000140DEB940(pLocal1, nLocal4, nLocal3, nLocal2);
}
