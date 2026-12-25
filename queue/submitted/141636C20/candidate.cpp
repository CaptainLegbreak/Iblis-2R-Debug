// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141636C20;
struct Object_141636C20
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000141636180(void*, void*);   // 0x0000000141636180

// 0x0000000141636C20
void* sub_0000000141636C20(Object_141636C20* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n18;
    return sub_0000000141636180(pLocal1, (void*)(long long)nArg2);
}
