// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087BF30;
struct Object_14087BF30
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void* sub_0000000140880160(void*, void*);   // 0x0000000140880160
bool sub_0000000140880B20(void*);   // 0x0000000140880B20

// 0x000000014087BF30
bool sub_000000014087BF30(Object_14087BF30* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n100;
    return !sub_0000000140880B20(sub_0000000140880160(pLocal1, (void*)(unsigned long long)(unsigned int)(unsigned char)nArg2));
}
