// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C2A060;
struct Object_142C2A060
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

void* sub_0000000142C40310(void*);   // 0x0000000142C40310
void* sub_0000000142C40380(void*);   // 0x0000000142C40380
void* sub_0000000142C404F0(void*);   // 0x0000000142C404F0
void* sub_0000000142C59EB0(void*);   // 0x0000000142C59EB0
void sub_0000000142C6E0A0(void*, unsigned char);   // 0x0000000142C6E0A0
void sub_0000000142C6F5F0(void*, unsigned char);   // 0x0000000142C6F5F0
void sub_0000000142C72C20(void*, unsigned char);   // 0x0000000142C72C20

// 0x0000000142C2A060
void sub_0000000142C2A060(Object_142C2A060* pArg1, unsigned char nArg2)
{
    if (*(void**)sub_0000000142C404F0(&pArg1->n00) == pArg1->p28)
        sub_0000000142C72C20(pArg1, *(unsigned char*)sub_0000000142C59EB0(&nArg2));
    if (*(void**)sub_0000000142C40380(&pArg1->n00) == pArg1->p28)
        sub_0000000142C6F5F0(pArg1, *(unsigned char*)sub_0000000142C59EB0(&nArg2));
    if (*(void**)sub_0000000142C40310(&pArg1->n00) == pArg1->p28)
        sub_0000000142C6E0A0(pArg1, *(unsigned char*)sub_0000000142C59EB0(&nArg2));
}
