// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14531DD00)(void*, void*, int, void*);
struct Buffer;
struct Object_14531DD00;
struct Object_14531DD00_1;
struct Object_14531DD00_2;
struct Object_14531DD00_3;
struct Object_14531DD00_3
{
    char _unk0x00[0x28];
};
struct Object_14531DD00_2
{
    void* _unk0x00[2];
};
struct Object_14531DD00_1
{
    void* _unk0x00[2];
};
struct Object_14531DD00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    Fn_14531DD00** p20;                     // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x6F];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void* sub_00000001451D3280(void*, void*);   // 0x00000001451D3280
void sub_000000014524F220(void*);   // 0x000000014524F220
void* sub_0000000145320130(void*, void*);   // 0x0000000145320130
void* sub_0000000145322050(void*, void*);   // 0x0000000145322050
void* sub_0000000145322920(void*, void*);   // 0x0000000145322920
void sub_00000001453260F0(void*);   // 0x00000001453260F0
void sub_0000000145326140(void*, void*);   // 0x0000000145326140

// 0x000000014531DD00
void sub_000000014531DD00(Object_14531DD00* pArg1)
{
    if (sub_000000014481AE30(&pArg1->n28))
    {
        void* pLocal1 = &pArg1->n28;
        sub_0000000140C8D7C0(pLocal1, 4);
    }
    Object_14531DD00_1 tLocal2;
    sub_0000000145322920(&tLocal2, &pArg1->n08);
    Fn_14531DD00** pLocal3 = pArg1->p20;
    Fn_14531DD00 pLocal4 = **pArg1->p20;
    Object_14531DD00_2 tLocal5;
    Object_14531DD00_2* pLocal6 = &tLocal5;
    Object_14531DD00_3 tLocal7;
    sub_0000000145320130(&tLocal7, sub_0000000145322050(pLocal6, &tLocal2));
    Buffer tLocal8;
    int nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"GameProxy::TimeOut", (unsigned long long)sub_0000000140335370(&nLocal9));
    pArg1->p98 = pLocal4(pLocal3, &tLocal8, 0x1388, &tLocal7);
    FreeBuffer(tLocal8);
    sub_0000000140356920(&tLocal7);
    sub_00000001451D3280(&pArg1->n28, nullptr);
    void* pLocal10 = &pArg1->nA0;
    sub_0000000145326140(pLocal10, nullptr);
    sub_00000001453260F0(&pArg1->n08);
    sub_000000014524F220(&tLocal2);
}
