// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A51F20;
struct Object_145A51F20
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};

bool sub_0000000145A53C00(void*);   // 0x0000000145A53C00

// 0x0000000145A51F20
bool sub_0000000145A51F20(Object_145A51F20* pArg1)
{
    char cLocal1 = 0;
    while (pArg1->p88 != pArg1->p80)
    {
        cLocal1 = sub_0000000145A53C00(pArg1);
        if (cLocal1 == 92)
            sub_0000000145A53C00(pArg1);
        else if (cLocal1 == 34)
            break;
    }
    return cLocal1 == 34;
}
