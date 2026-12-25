// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439BAEA0;
struct Object_1439BAEA0_1;
struct Object_1439BAEA0_2;
struct Object_1439BAEA0_3;
struct Object_1439BE190;
struct sub_000000014033A950_Object;
struct Object_1439BAEA0_3
{
    void* _unk0x00[3];
};
struct Object_1439BAEA0_2
{
    char _unk0x00[0x3D860];
    unsigned char n3D860;                   // 0x3D860
};
struct Object_1439BAEA0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_1439BAEA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7B0D7];
    unsigned char n7B0D8;                   // 0x7B0D8
    char _unk0x7B0D9[0x2EFF];
    unsigned char n7DFD8;                   // 0x7DFD8
    char _unk0x7DFD9[0x7];
    int n7DFE0;                             // 0x7DFE0
    char _unk0x7DFE4[0x12C];
    unsigned char n7E110;                   // 0x7E110
    char _unk0x7E111[0x7];
    unsigned char n7E118;                   // 0x7E118
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
void sub_000000014059C6E0(void*, void*);   // 0x000000014059C6E0
void* sub_00000001405DED50(void*, unsigned char, unsigned char);   // 0x00000001405DED50
void sub_000000014101E340(void*);   // 0x000000014101E340
bool sub_00000001439BB130(void*, void*);   // 0x00000001439BB130
void sub_00000001439BB1B0(void*);   // 0x00000001439BB1B0
void* sub_00000001439BDA90(void*, void*, void*, void*, void*);   // 0x00000001439BDA90
void* sub_00000001439BE190(Object_1439BE190*);   // 0x00000001439BE190
void* sub_00000001439BE6C0(void*);   // 0x00000001439BE6C0
void* sub_00000001439BF4F0(void*);   // 0x00000001439BF4F0
void* sub_00000001439BF6A0(void*);   // 0x00000001439BF6A0
void* sub_00000001439BFA90(void*);   // 0x00000001439BFA90
void sub_00000001439BFAB0(void*, void*);   // 0x00000001439BFAB0

// 0x00000001439BAEA0
void sub_00000001439BAEA0(Object_1439BAEA0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n7E118);
    if (!pArg1->n7E110)
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return;
    }
    Object_1439BAEA0_1* pLocal2 = (Object_1439BAEA0_1*)sub_00000001439BE190((Object_1439BE190*)(&pArg1->n00));
    pLocal2->p00 = pArg2;
    pLocal2->n08 = nArg3;
    void* pLocal3 = &pLocal2->n10;
    sub_00000001404109E0(pLocal3, (void*)"[%s] %s", pArg2, pArg4);
    void* pLocal4 = &pLocal2->n10;
    sub_00000001405DED50(pLocal4, 10, 32);
    if (sub_00000001439BB130(pArg1, pLocal2))
    {
        void* pLocal5 = &pArg1->n7B0D8;
        int nLocal6 = (int)((char*)sub_00000001439BFA90(&pArg1->n00) - 1);
        sub_000000014059C6E0(pLocal5, &nLocal6);
    }
    if (!pArg1->n7DFD8)
    {
        int nLocal7 = pArg1->n7DFE0;
        pArg1->n7DFE0 = *(int*)bcMax(&nLocal7, &nArg3);
    }
    if (sub_00000001439BFA90(&pArg1->n00) > (void*)0xBB8)
    {
        unsigned char nLocal8;
        void* pLocal9 = sub_00000001439BE6C0(&nLocal8);
        void* pLocal10 = sub_00000001439BF6A0(&pArg1->n00);
        void* pLocal11 = &((Object_1439BAEA0_2*)sub_00000001439BF4F0(&pArg1->n00))->n3D860;
        Object_1439BAEA0_3 tLocal12;
        void* pLocal13 = sub_00000001439BDA90(&tLocal12, pLocal11, pLocal10, pLocal9, nullptr);
        sub_00000001439BFAB0(pLocal13, &pArg1->n00);
        sub_000000014101E340(&tLocal12);
        sub_00000001439BB1B0(pArg1);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
