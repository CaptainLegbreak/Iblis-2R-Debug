// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B6E90;
struct Object_1415B6E90_1;
struct Object_1415B6E90_1
{
    char _unk0x00[0x110];
};
struct Object_1415B6E90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern void* g_0000000149A11FB0;   // 0x0000000149A11FB0
extern void* g_0000000149A11FB8;   // 0x0000000149A11FB8
void* sub_0000000141415920(void*, unsigned char);   // 0x0000000141415920
bool sub_000000014158F0B0();   // 0x000000014158F0B0
void sub_00000001415B7020(void*);   // 0x00000001415B7020
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
void* sub_0000000143EABFD0(void*);   // 0x0000000143EABFD0

// 0x00000001415B6E90
void sub_00000001415B6E90(Object_1415B6E90* pArg1, char* pArg2, unsigned char nArg3)
{
    sub_00000001415B7020(pArg1);
    if (*pArg2)
    {
        Object_1415B6E90_1 tLocal1;
        if (sub_000000014158F0B0())
        {
            sub_0000000143776A30(&tLocal1, (void*)260, g_0000000149A11FB8);
            sub_0000000143776B80(&tLocal1, (void*)260, pArg2);
            pArg1->p00 = sub_0000000141415920(&tLocal1, nArg3);
            return;
        }
        sub_0000000143776A30(&tLocal1, (void*)260, g_0000000149A11FB0);
        sub_0000000143776B80(&tLocal1, (void*)260, pArg2);
        pArg1->p08 = sub_0000000143EABFD0(&tLocal1);
    }
}
