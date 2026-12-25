// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143193650)(void*, void*, void*, void*, void*, void*);
struct Object_143193650;
struct Object_143193650
{
    char _unk0x00[0x8];
    Fn_143193650 p08;                       // 0x08
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_000000014318FFD0(void*);   // 0x000000014318FFD0
void* sub_000000014318FFE0(void*);   // 0x000000014318FFE0
void* sub_0000000143190020(void*);   // 0x0000000143190020
void* sub_0000000143190030(void*);   // 0x0000000143190030
void* sub_0000000143194A60(void*);   // 0x0000000143194A60

// 0x0000000143193650
void sub_0000000143193650(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_143193650** pLocal1 = (Object_143193650**)sub_0000000143194A60(pArg1);
    Fn_143193650 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140352190(&pArg6);
    void* pLocal4 = sub_0000000143190030(pArg5);
    void* pLocal5 = sub_0000000143190020(pArg4);
    void* pLocal6 = sub_000000014318FFE0(pArg3);
    void* pLocal7 = sub_000000014318FFD0(pArg2);
    pLocal2(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
}
