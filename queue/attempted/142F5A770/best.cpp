// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F5A770;
struct Object_142F5A770_1;
struct Object_142F5A770_2;
struct Object_142F5A770_3;
struct Object_142F5A770_4;
struct Object_142F5A770
{
    char _unk0x00[0x1A4];
    int n1A4;                           // 0x1A4
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0xB7];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x3];
    int n264;                           // 0x264
    char _unk0x268[0x28];
    unsigned char n290;                 // 0x290
};
struct Object_142F5A770_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_142F5A770_2
{
};
struct Object_142F5A770_3
{
    void* _unk0x00[2];
};
struct Object_142F5A770_4
{
    long long _unk0x00[7];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* sub_00000001414D4F00(void*);   // 0x00000001414D4F00
void* sub_00000001414D5B50(void*, void*);   // 0x00000001414D5B50
void sub_0000000142F5EAD0(void*, void*, void*, void*);   // 0x0000000142F5EAD0
void* sub_0000000142F604C0(void*);   // 0x0000000142F604C0
void sub_0000000142F60AD0(void*);   // 0x0000000142F60AD0

// 0x0000000142F5A770
void sub_0000000142F5A770(Object_142F5A770* pArg1, Object_142F5A770_1* pArg2, int nArg3)
{
    if (pArg2)
    {
        sub_0000000140F67B60(&pArg1->n1A8, &pArg2->n00);
        Object_142F5A770_2 tLocal1 = {};
        pArg1->n1A4 = sub_0000000140549820(&tLocal1, sub_000000014033DC20(&pArg1->n1A8));
        pArg1->n260 = pArg2->nB8;
    }
    else
    {
        pArg1->n260 = 255;
    }
    pArg1->n264 = nArg3;
    void* pLocal2 = &pArg1->n290;
    int nLocal3 = pArg1->n260;
    if (sub_00000001414D5B50(pLocal2, &nLocal3) == sub_00000001414D4F00(&pArg1->n290))
    {
        void* pLocal4 = &pArg1->n290;
        Object_142F5A770_3 tLocal5;
        Object_142F5A770_4 tLocal6;
        sub_0000000142F5EAD0(pLocal4, &tLocal5, &pArg1->n260, sub_0000000142F604C0(&tLocal6));
        sub_0000000142F60AD0(&tLocal6);
    }
}
