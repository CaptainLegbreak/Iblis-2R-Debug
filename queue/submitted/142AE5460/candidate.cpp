// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AE5460;
struct Object_142AE5460_1;
struct Object_142AE5460_2;
struct Object_142AE5460_3;
struct Object_142AE5460_4;
struct Object_142AE5460_5;
struct StreamingComponents;
struct Object_142AE5460_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142AE5460_4
{
    void* _unk0x00[2];
};
struct Object_142AE5460_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};
struct Object_142AE5460_2
{
    void* _unk0x00[3];
};
struct Object_142AE5460_1
{
    void* _unk0x00[3];
};
struct Object_142AE5460
{
    char _unk0x00;
};

extern char g_000000014AFC1CD8[];   // 0x000000014AFC1CD8
extern unsigned char g_000000014AFC1D79;   // 0x000000014AFC1D79
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000141066B20(void*);   // 0x0000000141066B20
void* sub_000000014110FC10(void*);   // 0x000000014110FC10
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000141701770(void*, int, int);   // 0x0000000141701770
void WaitForAllStreamingComponents(StreamingComponents*);   // 0x0000000142A4E0F0
bool sub_0000000142AE9F10(void*, void*);   // 0x0000000142AE9F10
void sub_0000000142AEA870(void*, void*);   // 0x0000000142AEA870
void* sub_0000000142AF8AD0(void*, void*);   // 0x0000000142AF8AD0
void sub_0000000142B00210(void*);   // 0x0000000142B00210
bool sub_0000000142B00A80(void*, void*);   // 0x0000000142B00A80
void* sub_0000000142B01150(void*);   // 0x0000000142B01150
void* sub_0000000142B01180(void*);   // 0x0000000142B01180
void* sub_0000000142B03570(void*, void*);   // 0x0000000142B03570
void* sub_0000000142B03790(void*);   // 0x0000000142B03790
void sub_0000000142B037E0(void*);   // 0x0000000142B037E0
bool sub_0000000142B03CF0(void*);   // 0x0000000142B03CF0
void* sub_0000000142B03D30(void*, void*);   // 0x0000000142B03D30
void* sub_0000000142B03DC0(void*);   // 0x0000000142B03DC0

// 0x0000000142AE5460
void sub_0000000142AE5460(void* pArg1)
{
    g_000000014AFC1D79 = 1;
    Object_142AE5460 tLocal1 = {};
    short nLocal2;
    sub_0000000142AF8AD0(&nLocal2, &tLocal1);
    void* pLocal3 = g_000000014AFC1CD8;
    Object_142AE5460_1 tLocal4;
    sub_0000000142B03570(pLocal3, &tLocal4);
    Object_142AE5460_2 tLocal5;
    sub_0000000142B03D30(pLocal3, &tLocal5);
    for (; sub_0000000142B00A80(&tLocal4, &tLocal5); sub_0000000142B01180(&tLocal4))
    {
        Object_142AE5460_3* pLocal6 = (Object_142AE5460_3*)sub_0000000142B01150(&tLocal4);
        Object_142AE5460_4 tLocal7;
        sub_0000000142AEA870(&tLocal7, sub_000000014033DC20(&pLocal6->n00));
        if (sub_0000000142AE9F10(&tLocal7, nullptr))
        {
            void* pLocal8 = &pLocal6->nB8;
            Object_142AE5460_5* pLocal9 = (Object_142AE5460_5*)sub_0000000142B03790(pLocal8);
            for (Object_142AE5460_5* pLocal10 = (Object_142AE5460_5*)sub_0000000142B03DC0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
            {
                Object_142AE5460_5* pLocal11 = pLocal9;
                void* pLocal12 = sub_000000014110FC10(&tLocal7);
                int nLocal13 = pLocal11->n04;
                int nLocal14 = pLocal11->n00;
                sub_0000000141701770(pLocal12, nLocal14, nLocal13);
            }
        }
        sub_0000000141066B20(&tLocal7);
    }
    if (!sub_0000000142B03CF0(g_000000014AFC1CD8))
    {
        WaitForAllStreamingComponents((StreamingComponents*)sub_00000001416F7360(GetInstance()));
        sub_0000000142B037E0(g_000000014AFC1CD8);
    }
    sub_0000000142B00210(&nLocal2);
}
