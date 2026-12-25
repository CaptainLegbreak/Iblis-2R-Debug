// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014052EE20_Arg;
struct Object_14107A2E0;
struct sub_000000014052EE20_Arg
{
    sub_000000014052EE20_Arg(void*);   // 0x000000014052EE20
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_000000014052EE20_Arg(const sub_000000014052EE20_Arg&);
    char _unk0x00[0xB8];
};
struct Object_14107A2E0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
};

void* sub_0000000141062240(void*, void*, void*, void*);   // 0x0000000141062240
void* sub_000000014106DA60(void*, sub_000000014052EE20_Arg);   // 0x000000014106DA60
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000141075260(void*, void*, void*);   // 0x0000000141075260
void* sub_0000000141075320(void*, void*);   // 0x0000000141075320
void* sub_00000001410754A0(void*, void*);   // 0x00000001410754A0

// 0x000000014107A2E0
void* sub_000000014107A2E0(Object_14107A2E0* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->p08)
    {
        sub_0000000141062240(pArg2, nullptr, &pArg1->p08[pArg1->n00], &pArg1->p08[pArg1->n00]);
        return pArg2;
    }
    unsigned char nLocal1;
    sub_00000001410754A0(pArg1, &nLocal1);
    void* pLocal2 = sub_0000000141075320(pArg1, sub_000000014106DA60(&nLocal1, sub_000000014052EE20_Arg(pArg3)));
    void** pLocal3 = (void**)sub_0000000141075260(pArg1, pLocal2, pArg3);
    void* pLocal4 = *pLocal3;
    if (!pLocal4)
        pLocal2 = &pArg1->p08[pArg1->n00];
    sub_0000000141062240(pArg2, pLocal4, pLocal2, &pArg1->p08[pArg1->n00]);
    return pArg2;
}
