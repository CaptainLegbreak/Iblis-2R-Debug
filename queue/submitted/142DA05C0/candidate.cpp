// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA05C0;
struct Object_142DA05C0_1;
struct sub_000000014033A950_Object;
struct Object_142DA05C0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142DA05C0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_0000000142E69ED0(void*);   // 0x0000000142E69ED0
void* sub_0000000142E6A4E0(void*, void*);   // 0x0000000142E6A4E0

// 0x0000000142DA05C0
void* sub_0000000142DA05C0(Object_142DA05C0* pArg1, int nArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nB8);
    void* pLocal2 = &pArg1->n98;
    void* pLocal3 = sub_0000000142E6A4E0(pLocal2, &nArg2);
    Object_142DA05C0_1** pLocal4 = (Object_142DA05C0_1**)(&pLocal3);
    if ((void*)*pLocal4 != (void*)sub_0000000142E69ED0(&pArg1->n98))
    {
        void* pLocal5 = (*pLocal4)->p08;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pLocal5;
    }
    else
    {
        void* pLocal6 = nullptr;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pLocal6;
    }
    return sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
