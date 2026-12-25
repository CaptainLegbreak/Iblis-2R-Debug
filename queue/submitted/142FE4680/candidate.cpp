// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE4680;
struct Object_142FE4680
{
    char _unk0x00[0x1C090];
    unsigned char n1C090;                   // 0x1C090
};

void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0

// 0x0000000142FE4680
int sub_0000000142FE4680(Object_142FE4680* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1C090;
    return *(int*)sub_0000000142CA57C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}
