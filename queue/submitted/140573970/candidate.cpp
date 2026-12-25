// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140573970)(void*, void*, void*);
struct Object_140573970;
struct Object_140573970
{
    char _unk0x00[0x8];
    Fn_140573970 p08;                       // 0x08
};

void* sub_0000000140352160(void*);   // 0x0000000140352160
void* sub_0000000140570B10(void*);   // 0x0000000140570B10
void* sub_0000000140574190(void*);   // 0x0000000140574190

// 0x0000000140573970
int sub_0000000140573970(void* pArg1, int nArg2, int nArg3)
{
    Object_140573970** pLocal1 = (Object_140573970**)sub_0000000140574190(pArg1);
    Fn_140573970 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140352160(&nArg3);
    void* pLocal4 = sub_0000000140570B10(&nArg2);
    return pLocal2(pLocal1, pLocal4, pLocal3);
}
