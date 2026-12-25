// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B2920;
struct Object_1419BB740;
struct Object_1419BB740
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Object_1419BB740* p18;                  // 0x18
};

void sub_00000001419ACFB0(void*, void*, void*);   // 0x00000001419ACFB0
void* sub_00000001419B2920(Object_1419B2920*, int);   // 0x00000001419B2920
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419BB740
void sub_00000001419BB740(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1419BB740** pArg5)
{
    while (*pArg5 && (int)pArg4 < (*pArg5)->n00)
    {
        pArg5 = &(*pArg5)->p18;
    }
    if (!*pArg5 || (int)pArg4 != (*pArg5)->n00)
    {
        Object_1419BB740* pLocal1 = *pArg5;
        Object_1419B2920* pLocal2 = (Object_1419B2920*)operator new(32);
        *pArg5 = pLocal2 ? (Object_1419BB740*)sub_00000001419B2920(pLocal2, (int)pArg4) : nullptr;
        (*pArg5)->p18 = pLocal1;
    }
    void* pLocal3 = &(*pArg5)->n08;
    sub_00000001419ACFB0(pLocal3, pArg2, pArg3);
}
