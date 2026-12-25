// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122D710;
struct Object_14122D710
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void* sub_000000014124DCE0(void*);   // 0x000000014124DCE0
void* sub_000000014124DF10(void*);   // 0x000000014124DF10
void* sub_000000014124E270(void*);   // 0x000000014124E270
void* sub_00000001412659B0(void*);   // 0x00000001412659B0
void sub_000000014127E030(void*, unsigned char);   // 0x000000014127E030
void sub_0000000141282890(void*, unsigned char);   // 0x0000000141282890
void sub_0000000141288B00(void*, unsigned char);   // 0x0000000141288B00

// 0x000000014122D710
void sub_000000014122D710(Object_14122D710* pArg1, unsigned char nArg2)
{
    if (*(void**)sub_000000014124DCE0(&pArg1->n00) == pArg1->p20)
        sub_000000014127E030(pArg1, *(unsigned char*)sub_00000001412659B0(&nArg2));
    if (*(void**)sub_000000014124E270(&pArg1->n00) == pArg1->p20)
        sub_0000000141288B00(pArg1, *(unsigned char*)sub_00000001412659B0(&nArg2));
    if (*(void**)sub_000000014124DF10(&pArg1->n00) == pArg1->p20)
        sub_0000000141282890(pArg1, *(unsigned char*)sub_00000001412659B0(&nArg2));
}
