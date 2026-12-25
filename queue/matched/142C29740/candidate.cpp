// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C29740;
struct Object_142C29740_1;
struct Object_142C29740_2;
struct Object_142C29740_3;
struct Object_142C29740_3
{
    void* _unk0x00[6];
};
struct Object_142C29740_2
{
    void* _unk0x00[6];
};
struct Object_142C29740_1
{
    void* _unk0x00[6];
};
struct Object_142C29740
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
};

void* sub_0000000142C40730(void*);   // 0x0000000142C40730
void* sub_0000000142C40850(void*);   // 0x0000000142C40850
void* sub_0000000142C40960(void*);   // 0x0000000142C40960
void* sub_0000000142C59E20(void*);   // 0x0000000142C59E20
void sub_0000000142C67DB0(void*, void*);   // 0x0000000142C67DB0
void sub_0000000142C696D0(void*, void*);   // 0x0000000142C696D0
void sub_0000000142C6A870(void*, void*);   // 0x0000000142C6A870

// 0x0000000142C29740
void sub_0000000142C29740(Object_142C29740* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142C40850(&pArg1->n00) == pArg1->p40)
    {
        Object_142C29740_1 tLocal1;
        tLocal1 = *(Object_142C29740_1*)sub_0000000142C59E20(pArg2);
        sub_0000000142C696D0(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000142C40960(&pArg1->n00) == pArg1->p40)
    {
        Object_142C29740_2 tLocal2;
        tLocal2 = *(Object_142C29740_2*)sub_0000000142C59E20(pArg2);
        sub_0000000142C6A870(pArg1, &tLocal2);
    }
    if (*(void**)sub_0000000142C40730(&pArg1->n00) == pArg1->p40)
    {
        Object_142C29740_3 tLocal3;
        tLocal3 = *(Object_142C29740_3*)sub_0000000142C59E20(pArg2);
        sub_0000000142C67DB0(pArg1, &tLocal3);
    }
}
