// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140868F80;
struct Object_140868FC0_This;
struct Object_1408EE180;
struct Object_1408EE180_1;
struct Object_1408EE180_2;
struct sub_0000000140339790_Arg;
struct Object_140868FC0_This
{
    void* sub_0000000140868FC0(void*, int, sub_0000000140339790_Arg);   // 0x0000000140868FC0
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct sub_0000000140339790_Arg
{
    sub_0000000140339790_Arg(void*);   // 0x0000000140339790
    sub_0000000140339790_Arg(const sub_0000000140339790_Arg&);
    char _unk0x00[0x28];
};
struct Object_1408EE180_2
{
    void* _unk0x00[2];
};
struct Object_1408EE180_1
{
    Object_140868F80* p00;                  // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
};
struct Object_1408EE180
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145CB6033[];   // 0x0000000145CB6033
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_0000000140679130(void*);   // 0x0000000140679130
bool sub_000000014067A300(void*, void*);   // 0x000000014067A300
void* sub_000000014086AD60(void*, void*, void*);   // 0x000000014086AD60
void* sub_000000014086C1C0(void*, void*);   // 0x000000014086C1C0
void* sub_000000014086C5B0(void*, void*);   // 0x000000014086C5B0
void sub_000000014086F0C0(void*);   // 0x000000014086F0C0
bool sub_00000001408EE5B0(void*, void*);   // 0x00000001408EE5B0
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_00000001408F0FC0(void*);   // 0x00000001408F0FC0
void* sub_00000001408F1040(void*);   // 0x00000001408F1040
void* sub_00000001408F15F0(void*, void*);   // 0x00000001408F15F0
void* sub_00000001408F1750(void*, void*);   // 0x00000001408F1750
void* sub_00000001408F1C00(void*);   // 0x00000001408F1C00

// 0x00000001408EE180
void sub_00000001408EE180(Object_1408EE180_1* pArg1, void* pArg2)
{
    sub_000000014086F0C0(pArg2);
    Object_1408EE180 tLocal1;
    ((Object_140868FC0_This*)pArg1->p00)->sub_0000000140868FC0(&tLocal1, pArg1->n88, sub_0000000140339790_Arg(&pArg1->n90));
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_0000000145CB6033, (unsigned long long)sub_0000000140335370(&nLocal3));
    unsigned int nLocal4 = 0;
    Object_1408EE180* pLocal5 = &tLocal1;
    void* pLocal6;
    sub_00000001408F15F0(pLocal5, &pLocal6);
    void* pLocal7;
    sub_00000001408F1750(pLocal5, &pLocal7);
    for (; sub_000000014067A300(&pLocal6, &pLocal7); sub_00000001408F1040(&pLocal6))
    {
        void* pLocal8 = *(void**)sub_00000001408F0FC0(&pLocal6);
        if (sub_00000001408EE5B0(pArg1, pLocal8))
        {
            Buffer tLocal9;
            bool bLocal10 = sub_00000001408F1C00(sub_000000014086C1C0(pArg2, sub_00000001408F06E0(sub_000000014086C5B0(pLocal8, &tLocal9), &tLocal2))) == (void*)3;
            FreeBuffer(tLocal9);
            if (bLocal10)
            {
                ++nLocal4;
                Buffer tLocal11;
                unsigned char nLocal12;
                String_000000014005D040(&tLocal2, sub_00000001403840C0(&tLocal11, (void*)"%d", (void*)(unsigned long long)nLocal4, sub_0000000140335370(&nLocal12)));
                FreeBuffer(tLocal11);
            }
            Buffer tLocal13;
            void* pLocal14 = sub_000000014086C1C0(pArg2, sub_00000001408F06E0(sub_000000014086C5B0(pLocal8, &tLocal13), &tLocal2));
            Object_1408EE180_2 tLocal15;
            sub_000000014086AD60(pLocal14, &tLocal15, &pLocal8);
            FreeBuffer(tLocal13);
        }
    }
    FreeBuffer(tLocal2);
    sub_0000000140679130(&tLocal1);
}
