// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C289D0;
struct Object_142C289D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

void* sub_0000000142C40310(void*);   // 0x0000000142C40310
void* sub_0000000142C40380(void*);   // 0x0000000142C40380
void* sub_0000000142C404F0(void*);   // 0x0000000142C404F0
void* sub_0000000142C59C80(void*);   // 0x0000000142C59C80
void sub_0000000142C6CCA0(void*, void*);   // 0x0000000142C6CCA0
void sub_0000000142C6E990(void*, void*);   // 0x0000000142C6E990
void sub_0000000142C71010(void*, void*);   // 0x0000000142C71010

// 0x0000000142C289D0
void sub_0000000142C289D0(Object_142C289D0* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142C404F0(&pArg1->n00) == pArg1->p28)
        sub_0000000142C71010(pArg1, *(void**)sub_0000000142C59C80(&pArg2));
    if (*(void**)sub_0000000142C40380(&pArg1->n00) == pArg1->p28)
        sub_0000000142C6E990(pArg1, *(void**)sub_0000000142C59C80(&pArg2));
    if (*(void**)sub_0000000142C40310(&pArg1->n00) == pArg1->p28)
        sub_0000000142C6CCA0(pArg1, *(void**)sub_0000000142C59C80(&pArg2));
}
