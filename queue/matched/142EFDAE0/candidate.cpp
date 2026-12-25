// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFDAE0;
struct Object_142EFDAE0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_0000000142EE6500(void*, void*);   // 0x0000000142EE6500

// 0x0000000142EFDAE0
float sub_0000000142EFDAE0(void** pArg1, float fArg2, int nArg3)
{
    void* pLocal1 = *pArg1;
    return fArg2 + (float)((Object_142EFDAE0*)sub_0000000142EE6500(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3))->n10;
}
