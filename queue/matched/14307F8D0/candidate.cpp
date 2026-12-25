// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14307F8D0;
struct Object_14307F8D0_1;
struct Object_14307F8D0_2;
struct Object_14307F8D0_3;
struct Object_14307F8D0_4;
struct Object_14307F8D0_4
{
    void* _unk0x00[2];
};
struct Object_14307F8D0_3
{
    void* _unk0x00[2];
};
struct Object_14307F8D0_2
{
    void* _unk0x00[2];
};
struct Object_14307F8D0_1
{
    void* _unk0x00[2];
};
struct Object_14307F8D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    void* p30;                              // 0x30
};

void* sub_0000000143081D10(void*);   // 0x0000000143081D10
void* sub_0000000143081D40(void*);   // 0x0000000143081D40
void* sub_0000000143081D50(void*);   // 0x0000000143081D50
void* sub_0000000143081D70(void*);   // 0x0000000143081D70
void* sub_0000000143082A00(void*);   // 0x0000000143082A00
void sub_0000000143087380(void*, void*);   // 0x0000000143087380
void sub_0000000143087BE0(void*, void*);   // 0x0000000143087BE0
void sub_0000000143088980(void*, void*);   // 0x0000000143088980
void sub_00000001430891E0(void*, void*);   // 0x00000001430891E0

// 0x000000014307F8D0
void sub_000000014307F8D0(Object_14307F8D0* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000143081D70(&pArg1->n00) == pArg1->p30)
    {
        Object_14307F8D0_1 tLocal1;
        tLocal1 = *(Object_14307F8D0_1*)sub_0000000143082A00(pArg2);
        sub_00000001430891E0(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000143081D10(&pArg1->n00) == pArg1->p30)
    {
        Object_14307F8D0_2 tLocal2;
        tLocal2 = *(Object_14307F8D0_2*)sub_0000000143082A00(pArg2);
        sub_0000000143087380(pArg1, &tLocal2);
    }
    if (*(void**)sub_0000000143081D50(&pArg1->n00) == pArg1->p30)
    {
        Object_14307F8D0_3 tLocal3;
        tLocal3 = *(Object_14307F8D0_3*)sub_0000000143082A00(pArg2);
        sub_0000000143088980(pArg1, &tLocal3);
    }
    if (*(void**)sub_0000000143081D40(&pArg1->n00) == pArg1->p30)
    {
        Object_14307F8D0_4 tLocal4;
        tLocal4 = *(Object_14307F8D0_4*)sub_0000000143082A00(pArg2);
        sub_0000000143087BE0(pArg1, &tLocal4);
    }
}
