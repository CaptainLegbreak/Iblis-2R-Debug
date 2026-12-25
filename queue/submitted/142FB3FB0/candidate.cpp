// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB3FB0;
struct Object_142FB3FB0_1;
struct Object_142FB3FB0_2;
struct Object_142FB3FB0_3;
struct Object_142FB3FB0_3
{
    void* _unk0x00[6];
};
struct Object_142FB3FB0_2
{
    void* _unk0x00[6];
};
struct Object_142FB3FB0_1
{
    void* _unk0x00[6];
};
struct Object_142FB3FB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    void* p38;                              // 0x38
};

void* sub_0000000142FB53B0(void*);   // 0x0000000142FB53B0
void* sub_0000000142FB53C0(void*);   // 0x0000000142FB53C0
void* sub_0000000142FB53F0(void*);   // 0x0000000142FB53F0
void* sub_0000000142FB61A0(void*);   // 0x0000000142FB61A0
void sub_0000000142FB65B0(void*, void*);   // 0x0000000142FB65B0
void sub_0000000142FB6C00(void*, void*);   // 0x0000000142FB6C00
void sub_0000000142FB77E0(void*, void*);   // 0x0000000142FB77E0

// 0x0000000142FB3FB0
void sub_0000000142FB3FB0(Object_142FB3FB0* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142FB53C0(&pArg1->n00) == pArg1->p38)
    {
        Object_142FB3FB0_1 tLocal1;
        tLocal1 = *(Object_142FB3FB0_1*)sub_0000000142FB61A0(pArg2);
        sub_0000000142FB6C00(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000142FB53F0(&pArg1->n00) == pArg1->p38)
    {
        Object_142FB3FB0_2 tLocal2;
        tLocal2 = *(Object_142FB3FB0_2*)sub_0000000142FB61A0(pArg2);
        sub_0000000142FB77E0(pArg1, &tLocal2);
    }
    if (*(void**)sub_0000000142FB53B0(&pArg1->n00) == pArg1->p38)
    {
        Object_142FB3FB0_3 tLocal3;
        tLocal3 = *(Object_142FB3FB0_3*)sub_0000000142FB61A0(pArg2);
        sub_0000000142FB65B0(pArg1, &tLocal3);
    }
}
