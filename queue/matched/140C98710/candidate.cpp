// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140C98710)(void*, void*, void*, void*);
struct Object_140C98710;
struct Object_140C98710
{
    char _unk0x00[0x8];
    Fn_140C98710 p08;                       // 0x08
};

void* sub_0000000140570B10(void*);   // 0x0000000140570B10
void* sub_0000000140C98820(void*);   // 0x0000000140C98820

// 0x0000000140C98710
bool sub_0000000140C98710(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140C98710** pLocal1 = (Object_140C98710**)sub_0000000140C98820(pArg1);
    Fn_140C98710 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140570B10(&nArg4);
    void* pLocal4 = sub_0000000140570B10(&nArg3);
    void* pLocal5 = sub_0000000140570B10(&nArg2);
    return pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
}
