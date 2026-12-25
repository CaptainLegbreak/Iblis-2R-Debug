// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A51EC0;
struct Object_145A51EC0
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};

bool sub_0000000145A53C00(void*);   // 0x0000000145A53C00

// 0x0000000145A51EC0
unsigned char sub_0000000145A51EC0(Object_145A51EC0* pArg1)
{
    while (pArg1->p88 != pArg1->p80)
    {
        char cLocal1 = sub_0000000145A53C00(pArg1);
        if (cLocal1 == 13 || cLocal1 == 10)
            break;
    }
    return 1;
}
