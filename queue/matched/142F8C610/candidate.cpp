// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F8C610;
struct Object_142F8C610_1;
struct Object_142F8C610_2;
struct Object_142F8C610_3;
struct Object_142F8C610_4;
struct Object_142F8C610_4
{
    void* _unk0x00[6];
};
struct Object_142F8C610_3
{
    void* _unk0x00[6];
};
struct Object_142F8C610_2
{
    void* _unk0x00[6];
};
struct Object_142F8C610_1
{
    void* _unk0x00[6];
};
struct Object_142F8C610
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    void* p58;                              // 0x58
};

void* sub_0000000142F8F680(void*);   // 0x0000000142F8F680
void* sub_0000000142F8F730(void*);   // 0x0000000142F8F730
void* sub_0000000142F8F770(void*);   // 0x0000000142F8F770
void* sub_0000000142F8F980(void*);   // 0x0000000142F8F980
void* sub_0000000142F905D0(void*);   // 0x0000000142F905D0
void sub_0000000142F90F10(void*, void*);   // 0x0000000142F90F10
void sub_0000000142F92340(void*, void*);   // 0x0000000142F92340
void sub_0000000142F92F70(void*, void*);   // 0x0000000142F92F70
void sub_0000000142F949E0(void*, void*);   // 0x0000000142F949E0

// 0x0000000142F8C610
void sub_0000000142F8C610(Object_142F8C610* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142F8F730(&pArg1->n00) == pArg1->p58)
    {
        Object_142F8C610_1 tLocal1;
        tLocal1 = *(Object_142F8C610_1*)sub_0000000142F905D0(pArg2);
        sub_0000000142F92340(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000142F8F980(&pArg1->n00) == pArg1->p58)
    {
        Object_142F8C610_2 tLocal2;
        tLocal2 = *(Object_142F8C610_2*)sub_0000000142F905D0(pArg2);
        sub_0000000142F949E0(pArg1, &tLocal2);
    }
    if (*(void**)sub_0000000142F8F770(&pArg1->n00) == pArg1->p58)
    {
        Object_142F8C610_3 tLocal3;
        tLocal3 = *(Object_142F8C610_3*)sub_0000000142F905D0(pArg2);
        sub_0000000142F92F70(pArg1, &tLocal3);
    }
    if (*(void**)sub_0000000142F8F680(&pArg1->n00) == pArg1->p58)
    {
        Object_142F8C610_4 tLocal4;
        tLocal4 = *(Object_142F8C610_4*)sub_0000000142F905D0(pArg2);
        sub_0000000142F90F10(pArg1, &tLocal4);
    }
}
