// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140572CA0;
struct Object_140572CA0
{
    char _unk0x00[0x8];
    Object_140572CA0* p08;                  // 0x08
};

// 0x0000000140572CA0
void* sub_0000000140572CA0(Object_140572CA0** pArg1, Object_140572CA0** pArg2, int nArg3)
{
    Object_140572CA0* pLocal1 = *pArg1;
    *pArg1 = (*pArg1)->p08;
    *pArg2 = pLocal1;
    return pArg2;
}
