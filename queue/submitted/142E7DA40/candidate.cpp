// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7DA40;
struct Object_142E7DA40
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000142C36430(void*);   // 0x0000000142C36430
void* sub_0000000142C36A00(void*);   // 0x0000000142C36A00
void* sub_0000000142E7D8F0(void*, void*, void*, void*);   // 0x0000000142E7D8F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E7DA40
void* sub_0000000142E7DA40(Object_142E7DA40* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n58;
    void* pLocal2 = sub_0000000142C36A00(pArg4);
    void* pLocal3 = sub_0000000142C36430(pArg3);
    void* pLocal4 = sub_0000000140472B30(pArg2);
    return sub_0000000142E7D8F0(pLocal1, pLocal4, pLocal3, pLocal2);
}
