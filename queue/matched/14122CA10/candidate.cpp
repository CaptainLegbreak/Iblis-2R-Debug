// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122CA10;
struct Object_14122CA10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    void* p30;                              // 0x30
};

void* sub_000000014124DD20(void*);   // 0x000000014124DD20
void* sub_000000014124DE70(void*);   // 0x000000014124DE70
void* sub_000000014124DFC0(void*);   // 0x000000014124DFC0
void* sub_000000014124E0D0(void*);   // 0x000000014124E0D0
void* sub_000000014124E250(void*);   // 0x000000014124E250
void* sub_0000000141265910(void*);   // 0x0000000141265910
void sub_000000014127E350(void*, unsigned char);   // 0x000000014127E350
void sub_000000014127F9C0(void*, unsigned char);   // 0x000000014127F9C0
void sub_0000000141281B50(void*, unsigned char);   // 0x0000000141281B50
void sub_0000000141284B00(void*, unsigned char);   // 0x0000000141284B00
void sub_00000001412886A0(void*, unsigned char);   // 0x00000001412886A0

// 0x000000014122CA10
void sub_000000014122CA10(Object_14122CA10* pArg1, unsigned char nArg2)
{
    if (*(void**)sub_000000014124E250(&pArg1->n00) == pArg1->p30)
        sub_00000001412886A0(pArg1, *(unsigned char*)sub_0000000141265910(&nArg2));
    if (*(void**)sub_000000014124DD20(&pArg1->n00) == pArg1->p30)
        sub_000000014127E350(pArg1, *(unsigned char*)sub_0000000141265910(&nArg2));
    if (*(void**)sub_000000014124DE70(&pArg1->n00) == pArg1->p30)
        sub_000000014127F9C0(pArg1, *(unsigned char*)sub_0000000141265910(&nArg2));
    if (*(void**)sub_000000014124E0D0(&pArg1->n00) == pArg1->p30)
        sub_0000000141284B00(pArg1, *(unsigned char*)sub_0000000141265910(&nArg2));
    if (*(void**)sub_000000014124DFC0(&pArg1->n00) == pArg1->p30)
        sub_0000000141281B50(pArg1, *(unsigned char*)sub_0000000141265910(&nArg2));
}
