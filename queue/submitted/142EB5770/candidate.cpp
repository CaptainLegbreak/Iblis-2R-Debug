// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB5770;
struct Object_142EB5770
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x24];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x193];
    unsigned char n1C8;                     // 0x1C8
};

void* sub_00000001412AEBD0(void*, void*);   // 0x00000001412AEBD0
bool sub_0000000142EB6BF0(void*, void*, void*, void*, void*, void*);   // 0x0000000142EB6BF0

// 0x0000000142EB5770
bool sub_0000000142EB5770(Object_142EB5770* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4 = sub_00000001412AEBD0(pLocal3, &pArg1->n1C8);
    return sub_0000000142EB6BF0(pArg2, pArg3, pLocal4, &pArg1->n34, pLocal1, pArg4);
}
