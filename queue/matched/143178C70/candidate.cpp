// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143178C70;
struct Object_143178C70
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000143178CB0(void*, void*);   // 0x0000000143178CB0

// 0x0000000143178C70
bool sub_0000000143178C70(void* pArg1, Object_143178C70* pArg2)
{
    void* pLocal1 = pArg1;
    return sub_0000000143178CB0(pLocal1, &pArg2->n00);
}
