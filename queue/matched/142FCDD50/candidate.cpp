// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCDD50;
struct Object_142FCDD50_1;
struct Object_142FCDD50_2;
struct Object_142FCDD50_2
{
    char _unk0x00[0x4];
};
struct Object_142FCDD50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_142FCDD50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_142FCDD50_2 t08;                 // 0x08
};

void* sub_000000014091D960(void*);   // 0x000000014091D960
void* sub_0000000142FCC540(void*);   // 0x0000000142FCC540
void* sub_0000000142FCDC80(void*, void*);   // 0x0000000142FCDC80

// 0x0000000142FCDD50
void* sub_0000000142FCDD50(Object_142FCDD50* pArg1, Object_142FCDD50_1* pArg2)
{
    sub_0000000142FCDC80(&pArg1->n00, sub_000000014091D960(&pArg2->n00));
    pArg1->t08 = *(Object_142FCDD50_2*)sub_0000000142FCC540(&pArg2->n08);
    return pArg1;
}
