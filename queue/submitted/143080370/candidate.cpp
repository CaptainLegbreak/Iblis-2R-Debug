// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143080370;
struct Object_143080370_1;
struct Object_143080370_2;
struct Object_143080370_3;
struct Object_143080370_4;
struct Object_143080370_4
{
    void* _unk0x00[4];
};
struct Object_143080370_3
{
    void* _unk0x00[4];
};
struct Object_143080370_2
{
    void* _unk0x00[4];
};
struct Object_143080370_1
{
    void* _unk0x00[4];
};
struct Object_143080370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    void* p30;                              // 0x30
};

void* sub_0000000143081D10(void*);   // 0x0000000143081D10
void* sub_0000000143081D40(void*);   // 0x0000000143081D40
void* sub_0000000143081D50(void*);   // 0x0000000143081D50
void* sub_0000000143081D70(void*);   // 0x0000000143081D70
void* sub_0000000143082A80(void*);   // 0x0000000143082A80
void sub_00000001430877B0(void*, void*);   // 0x00000001430877B0
void sub_0000000143088550(void*, void*);   // 0x0000000143088550
void sub_0000000143088DB0(void*, void*);   // 0x0000000143088DB0
void sub_0000000143089B50(void*, void*);   // 0x0000000143089B50

// 0x0000000143080370
void sub_0000000143080370(Object_143080370* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000143081D70(&pArg1->n00) == pArg1->p30)
    {
        Object_143080370_1 tLocal1;
        tLocal1 = *(Object_143080370_1*)sub_0000000143082A80(pArg2);
        sub_0000000143089B50(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000143081D10(&pArg1->n00) == pArg1->p30)
    {
        Object_143080370_2 tLocal2;
        tLocal2 = *(Object_143080370_2*)sub_0000000143082A80(pArg2);
        sub_00000001430877B0(pArg1, &tLocal2);
    }
    if (*(void**)sub_0000000143081D50(&pArg1->n00) == pArg1->p30)
    {
        Object_143080370_3 tLocal3;
        tLocal3 = *(Object_143080370_3*)sub_0000000143082A80(pArg2);
        sub_0000000143088DB0(pArg1, &tLocal3);
    }
    if (*(void**)sub_0000000143081D40(&pArg1->n00) == pArg1->p30)
    {
        Object_143080370_4 tLocal4;
        tLocal4 = *(Object_143080370_4*)sub_0000000143082A80(pArg2);
        sub_0000000143088550(pArg1, &tLocal4);
    }
}
