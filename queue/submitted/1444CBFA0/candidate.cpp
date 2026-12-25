// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CBFA0;
struct Object_1444CBFA0_1;
struct Object_1444CBFA0_2;
struct Object_1444CBFA0_3;
struct Object_1444CBFA0_4;
struct Object_1444CBFA0_5;
struct Object_1444CBFA0_6;
struct Object_1444CBFA0_7;
struct Object_1444CBFA0_8;
struct Object_1444CBFA0_9;
struct Object_1444CBFA0_9
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CBFA0_8
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CBFA0_7
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CBFA0_6
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CBFA0_5
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CBFA0_4
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CBFA0_3
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CBFA0_2
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444CBFA0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1444CBFA0
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
    Object_1444CBFA0_2 at70[1];             // 0x70
    char _unk0x88[0x30];
    Object_1444CBFA0_3 atB8[1];             // 0xB8
    char _unk0xD0[0x30];
    Object_1444CBFA0_4 at100[1];            // 0x100
    char _unk0x118[0x30];
    Object_1444CBFA0_5 at148[1];            // 0x148
    char _unk0x160[0x30];
    Object_1444CBFA0_6 at190[1];            // 0x190
    char _unk0x1A8[0x30];
    Object_1444CBFA0_7 at1D8[1];            // 0x1D8
    char _unk0x1F0[0x30];
    Object_1444CBFA0_8 at220[1];            // 0x220
    char _unk0x238[0x30];
    Object_1444CBFA0_9 at268[1];            // 0x268
    char _unk0x280[0x34];
    int n2B4;                               // 0x2B4
};

extern char g_0000000149CBC4E0[];   // 0x0000000149CBC4E0
extern char g_0000000149CBC508[];   // 0x0000000149CBC508
extern char g_0000000149CBC530[];   // 0x0000000149CBC530
extern char g_0000000149CBC558[];   // 0x0000000149CBC558
extern char g_0000000149CBC580[];   // 0x0000000149CBC580
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA510(void*, void*);   // 0x00000001442BA510
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0

// 0x00000001444CBFA0
void sub_00000001444CBFA0(Object_1444CBFA0_1* pArg1, int nArg2, Object_1444CBFA0* pArg3)
{
    int nLocal1 = nArg2 < 4 ? 4 : nArg2;
    int nLocal2 = nLocal1 << 4;
    pArg3->n2B4 = nLocal1;
    do
    {
        pArg3->p68 = sub_00000001442BA5D0((void*)(long long)nLocal1, (void*)1);
        if (!pArg3->p68)
            sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CBC4E0);
    } while (0);
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        for (int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
        {
            do
            {
                (&pArg3->at70[nLocal3])->ap00[nLocal4] = sub_00000001442BA510((void*)32, (void*)((long long)nLocal2 << 1));
                if (!(&pArg3->at70[nLocal3])->ap00[nLocal4])
                    sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CBC508);
            } while (0);
            do
            {
                (&pArg3->atB8[nLocal3])->ap00[nLocal4] = sub_00000001442BA510((void*)32, (void*)((long long)nLocal2 << 1));
                if (!(&pArg3->atB8[nLocal3])->ap00[nLocal4])
                    sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CBC530);
            } while (0);
            do
            {
                (&pArg3->at100[nLocal3])->ap00[nLocal4] = sub_00000001442BA510((void*)32, (void*)((long long)nLocal2 << 1));
                if (!(&pArg3->at100[nLocal3])->ap00[nLocal4])
                    sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CBC558);
            } while (0);
            do
            {
                (&pArg3->at148[nLocal3])->ap00[nLocal4] = sub_00000001442BA510((void*)32, (void*)((long long)nLocal1 << 1));
                if (!(&pArg3->at148[nLocal3])->ap00[nLocal4])
                    sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CBC580);
            } while (0);
            (&pArg3->at190[nLocal3])->ap00[nLocal4] = (&pArg3->at70[nLocal3])->ap00[nLocal4];
            (&pArg3->at1D8[nLocal3])->ap00[nLocal4] = (&pArg3->atB8[nLocal3])->ap00[nLocal4];
            (&pArg3->at220[nLocal3])->ap00[nLocal4] = (&pArg3->at100[nLocal3])->ap00[nLocal4];
            (&pArg3->at268[nLocal3])->ap00[nLocal4] = (&pArg3->at148[nLocal3])->ap00[nLocal4];
        }
    }
}
