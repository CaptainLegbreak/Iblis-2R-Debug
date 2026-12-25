// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC4B30;
struct Object_142CC4B30
{
    char _unk0x00[0x1C090];
    unsigned char n1C090;                   // 0x1C090
};

int sub_000000014141D630();   // 0x000000014141D630
void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0

// 0x0000000142CC4B30
bool sub_0000000142CC4B30(Object_142CC4B30* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1C090;
    int* pLocal2 = (int*)sub_0000000142CA57C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    return *pLocal2 != sub_000000014141D630();
}
