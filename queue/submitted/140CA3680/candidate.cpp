// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140CA3680)(void*, void*, void*, void*, void*);
struct Object_140CA3680;
struct Object_140CA3680
{
    char _unk0x00[0x8];
    Fn_140CA3680 p08;                       // 0x08
};

void* sub_0000000140570B10(void*);   // 0x0000000140570B10
void* sub_0000000140638720(void*);   // 0x0000000140638720
void* sub_0000000140CA1960(void*);   // 0x0000000140CA1960
void* sub_0000000140CA1970(void*);   // 0x0000000140CA1970
void* sub_0000000140CA3C70(void*);   // 0x0000000140CA3C70

// 0x0000000140CA3680
void sub_0000000140CA3680(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_140CA3680** pLocal1 = (Object_140CA3680**)sub_0000000140CA3C70(pArg1);
    Fn_140CA3680 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140CA1960(pArg5);
    void* pLocal4 = sub_0000000140570B10(&nArg4);
    void* pLocal5 = sub_0000000140638720(&pArg3);
    void* pLocal6 = sub_0000000140CA1970(&pArg2);
    pLocal2(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
}
