// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087BEF0;
struct Object_14087BEF0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void* sub_0000000140880160(void*, void*);   // 0x0000000140880160

// 0x000000014087BEF0
void* sub_000000014087BEF0(Object_14087BEF0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n100;
    return sub_0000000140880160(pLocal1, (void*)(long long)nArg2);
}
