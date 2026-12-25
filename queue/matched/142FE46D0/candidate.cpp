// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE46D0;
struct Object_142FE46D0
{
    char _unk0x00[0xC090];
    unsigned char nC090;                    // 0xC090
};

void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0

// 0x0000000142FE46D0
int sub_0000000142FE46D0(Object_142FE46D0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->nC090;
    return *(int*)sub_0000000142CA57C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}
