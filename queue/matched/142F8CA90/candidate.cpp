// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F8CA90;
struct Object_142F8CA90_1;
struct Object_142F8CA90_2;
struct Object_142F8CA90_3;
struct Object_142F8CA90_3
{
    void* _unk0x00[4];
};
struct Object_142F8CA90_2
{
    void* _unk0x00[4];
};
struct Object_142F8CA90_1
{
    void* _unk0x00[4];
};
struct Object_142F8CA90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void* sub_0000000142F8F340(void*);   // 0x0000000142F8F340
void* sub_0000000142F8F3A0(void*);   // 0x0000000142F8F3A0
void* sub_0000000142F8F4A0(void*);   // 0x0000000142F8F4A0
void* sub_0000000142F90600(void*);   // 0x0000000142F90600
void sub_0000000142F96C40(void*, void*);   // 0x0000000142F96C40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142F97E30(void*, void*);   // 0x0000000142F97E30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142F9A260(void*, void*);   // 0x0000000142F9A260
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F8CA90
void sub_0000000142F8CA90(Object_142F8CA90* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142F8F3A0(&pArg1->n00) == pArg1->p20)
    {
        Object_142F8CA90_1 tLocal1;
        tLocal1 = *(Object_142F8CA90_1*)sub_0000000142F90600(pArg2);
        sub_0000000142F97E30(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000142F8F4A0(&pArg1->n00) == pArg1->p20)
    {
        Object_142F8CA90_2 tLocal2;
        tLocal2 = *(Object_142F8CA90_2*)sub_0000000142F90600(pArg2);
        sub_0000000142F9A260(pArg1, &tLocal2);
    }
    if (*(void**)sub_0000000142F8F340(&pArg1->n00) == pArg1->p20)
    {
        Object_142F8CA90_3 tLocal3;
        tLocal3 = *(Object_142F8CA90_3*)sub_0000000142F90600(pArg2);
        sub_0000000142F96C40(pArg1, &tLocal3);
    }
}
