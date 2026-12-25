// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436A27F0)(int, int);
struct Object_1436A27F0;
struct Object_1436A27F0_1;
struct Object_1436A27F0_2;
struct Object_1436A27F0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x1];
    unsigned char n35;                      // 0x35
};
struct Object_1436A27F0_1
{
    char _unk0x00[0x18];
    Object_1436A27F0* p18;                  // 0x18
};
struct Object_1436A27F0
{
    char _unk0x00[0x7C0];
    Object_1436A27F0_2* p7C0;               // 0x7C0
};

extern Fn_1436A27F0 g_0000000149ADA090;   // 0x0000000149ADA090
extern char g_0000000149ADE478[];   // 0x0000000149ADE478
void sub_000000014367E7F0(void*, void*);   // 0x000000014367E7F0
void sub_000000014367EA20(void*);   // 0x000000014367EA20
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40

// 0x00000001436A27F0
int sub_00000001436A27F0(Object_1436A27F0_1* pArg1, unsigned char nArg2)
{
    Object_1436A27F0* pLocal1 = pArg1->p18;
    Object_1436A27F0_2* pLocal2;
    if (!nArg2)
    {
        do
        {
        } while (0);
        pLocal2 = (Object_1436A27F0_2*)g_0000000149ADA090(1, 56);
        if (!pLocal2)
            return 27;
        sub_0000000143694A40(pArg1, g_0000000149ADE478);
        pLocal1->p7C0 = pLocal2;
        sub_000000014367E7F0(&pLocal2->n00, (void*)0x4000);
    }
    else
    {
        do
        {
        } while (0);
        pLocal2 = pLocal1->p7C0;
        sub_000000014367EA20(&pLocal2->n00);
    }
    pLocal2->n30 = 0;
    pLocal2->n20 = 1;
    pLocal2->p28 = nullptr;
    pLocal2->n35 = 0;
    return 0;
}
