// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E86D40;
struct Object_142E86D40
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                      // 0x2C
};

bool sub_0000000142E875E0(void*, float, float, void*);   // 0x0000000142E875E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E86D40
bool sub_0000000142E86D40(Object_142E86D40* pArg1, float fArg2, float fArg3)
{
    void* pLocal1 = &pArg1->n14;
    void* pLocal2;
    void* pLocal3;
    float fLocal4;
    float fLocal5;
    return sub_0000000142E875E0(pLocal1, fArg2, fArg3, &fLocal5) && (pLocal3 = &pArg1->n20, sub_0000000142E875E0(pLocal3, fLocal5 * fLocal5, fArg3, &fLocal4)) && (pLocal2 = &pArg1->n2C, sub_0000000142E875E0(pLocal2, fLocal4 * fLocal4, fArg3, nullptr));
}
