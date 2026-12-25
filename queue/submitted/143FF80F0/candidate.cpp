// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF80F0;
struct Object_143FF80F0_1;
struct Object_143FF80F0_2;
struct Object_143FF80F0_3;
struct Object_143FF80F0_4;
struct Object_143FF80F0_5;
struct Widget;
struct Object_143FF80F0_5
{
    char _unk0x00[0x90];
};
struct Object_143FF80F0_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
};
struct Object_143FF80F0_3
{
    char _unk0x00[0x90];
};
struct Object_143FF80F0_2
{
    char _unk0x00[0x90];
};
struct Object_143FF80F0_1
{
    char _unk0x00[0x90];
};
struct Object_143FF80F0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0xC4];
    float fC4;                              // 0xC4
    float fC8;                              // 0xC8
    char _unk0xCC[0x1BC];
    bool b288;                              // 0x288
    char _unk0x289[0x3];
    float f28C;                             // 0x28C
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530

// 0x0000000143FF80F0
void sub_0000000143FF80F0(Widget* pArg1, Object_143FF80F0* pArg2)
{
    Object_143FF80F0* pLocal1 = pArg2;
    Object_143FF80F0_1 tLocal2;
    Object_143FF80F0_2 tLocal3;
    Object_143FF80F0_3 tLocal4;
    void* pLocal5;
    void* pLocal6;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal4, (void*)"InputMessage", (void*)12)) && ((pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal3, (void*)"KeyDown", (void*)7))) || (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal2, (void*)"KeyUp", (void*)5)))))
    {
        Object_143FF80F0_4* pLocal7 = (Object_143FF80F0_4*)sub_0000000140699530(pArg2);
        if (pLocal7->n10 == 32 && !pLocal7->n15)
        {
            void* pLocal8 = &pArg2->n88;
            Object_143FF80F0_5 tLocal9;
            pArg1->b288 = sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"KeyDown", (void*)7));
            pArg1->f28C = pArg1->b288 ? pArg1->fC8 : pArg1->fC4;
        }
    }
    pArg1->OnMessage(pArg2);
}
