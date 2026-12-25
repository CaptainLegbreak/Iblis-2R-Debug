// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C29490;
struct Object_142C29490_1;
struct Object_142C29490_2;
struct Object_142C29490_3;
struct Object_142C29490_4;
struct Object_142C29490_5;
struct Object_142C29490_6;
struct Object_142C29490_6
{
    void* _unk0x00[10];
};
struct Object_142C29490_5
{
    void* _unk0x00[10];
};
struct Object_142C29490_4
{
    void* _unk0x00[10];
};
struct Object_142C29490_3
{
    void* _unk0x00[10];
};
struct Object_142C29490_2
{
    void* _unk0x00[10];
};
struct Object_142C29490_1
{
    void* _unk0x00[10];
};
struct Object_142C29490
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    void* p58;                              // 0x58
};

void* sub_0000000142C407C0(void*);   // 0x0000000142C407C0
void* sub_0000000142C40830(void*);   // 0x0000000142C40830
void* sub_0000000142C40870(void*);   // 0x0000000142C40870
void* sub_0000000142C40890(void*);   // 0x0000000142C40890
void* sub_0000000142C40980(void*);   // 0x0000000142C40980
void* sub_0000000142C40A10(void*);   // 0x0000000142C40A10
void* sub_0000000142C59E10(void*);   // 0x0000000142C59E10
void sub_0000000142C68350(void*, void*);   // 0x0000000142C68350
void sub_0000000142C689D0(void*, void*);   // 0x0000000142C689D0
void sub_0000000142C69050(void*, void*);   // 0x0000000142C69050
void sub_0000000142C69B70(void*, void*);   // 0x0000000142C69B70
void sub_0000000142C6A1F0(void*, void*);   // 0x0000000142C6A1F0
void sub_0000000142C6AD10(void*, void*);   // 0x0000000142C6AD10

// 0x0000000142C29490
void sub_0000000142C29490(Object_142C29490* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142C40870(&pArg1->n00) == pArg1->p58)
    {
        Object_142C29490_1 tLocal1;
        tLocal1 = *(Object_142C29490_1*)sub_0000000142C59E10(pArg2);
        sub_0000000142C69050(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000142C40980(&pArg1->n00) == pArg1->p58)
    {
        Object_142C29490_2 tLocal2;
        tLocal2 = *(Object_142C29490_2*)sub_0000000142C59E10(pArg2);
        sub_0000000142C6A1F0(pArg1, &tLocal2);
    }
    if (*(void**)sub_0000000142C407C0(&pArg1->n00) == pArg1->p58)
    {
        Object_142C29490_3 tLocal3;
        tLocal3 = *(Object_142C29490_3*)sub_0000000142C59E10(pArg2);
        sub_0000000142C68350(pArg1, &tLocal3);
    }
    if (*(void**)sub_0000000142C40890(&pArg1->n00) == pArg1->p58)
    {
        Object_142C29490_4 tLocal4;
        tLocal4 = *(Object_142C29490_4*)sub_0000000142C59E10(pArg2);
        sub_0000000142C69B70(pArg1, &tLocal4);
    }
    if (*(void**)sub_0000000142C40830(&pArg1->n00) == pArg1->p58)
    {
        Object_142C29490_5 tLocal5;
        tLocal5 = *(Object_142C29490_5*)sub_0000000142C59E10(pArg2);
        sub_0000000142C689D0(pArg1, &tLocal5);
    }
    if (*(void**)sub_0000000142C40A10(&pArg1->n00) == pArg1->p58)
    {
        Object_142C29490_6 tLocal6;
        tLocal6 = *(Object_142C29490_6*)sub_0000000142C59E10(pArg2);
        sub_0000000142C6AD10(pArg1, &tLocal6);
    }
}
