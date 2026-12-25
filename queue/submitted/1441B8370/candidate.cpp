// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1441B8370)(void*, void*);
struct Object_1441B8370;
struct Object_1441B8370_1;
struct Object_1441B8370_2;
struct Object_1441B8370_3;
struct Object_1441B8370_4;
struct Object_1441B8370_5;
struct Object_1441B8370_5
{
    char _unk0x00[0x20];
    Fn_1441B8370 p20;                       // 0x20
};
struct Object_1441B8370_4
{
    char _unk0x00[0x20];
    Fn_1441B8370 p20;                       // 0x20
};
struct Object_1441B8370_3
{
    char _unk0x00[0x8];
    void** ap08[1];                         // 0x08
    char _unk0x10[0x10];
    void** p20;                             // 0x20
    void** p28;                             // 0x28
};
struct Object_1441B8370_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x508];
    int an520[1];                           // 0x520
    char _unk0x524[0x2FC];
    int an820[1];                           // 0x820
};
struct Object_1441B8370_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x18];
    Object_1441B8370_2* p20;                // 0x20
};
struct Object_1441B8370
{
    Object_1441B8370_1* p00;                // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x58];
    Object_1441B8370_3* p70;                // 0x70
};

extern Object_1441B8370_4* g_0000000148A22400[];   // 0x0000000148A22400
extern Object_1441B8370_5* g_0000000148A22410[];   // 0x0000000148A22410
void sub_0000000144153600(void*, void*);   // 0x0000000144153600
void* sub_00000001441BF9D0(void*, void*);   // 0x00000001441BF9D0

// 0x00000001441B8370
void* sub_00000001441B8370(void* pArg1, Object_1441B8370* pArg2)
{
    if (pArg2)
    {
        Object_1441B8370_1* pLocal1 = pArg2->p00;
        Object_1441B8370_2* pLocal2 = pLocal1 ? pLocal1->p20 : nullptr;
        Object_1441B8370_3* pLocal3 = pArg2->p70;
        int nLocal4;
        if (pLocal3)
        {
            if (pLocal3->ap08[0])
            {
                sub_00000001441BF9D0(pArg1, pLocal3->ap08[0][0]);
                sub_0000000144153600(pArg1, pLocal3->ap08[0][0]);
                sub_0000000144153600(pArg1, pLocal3->ap08[0]);
            }
            if (pLocal3->ap08[1])
            {
                sub_00000001441BF9D0(pArg1, pLocal3->ap08[1][0]);
                sub_0000000144153600(pArg1, pLocal3->ap08[1][0]);
                sub_0000000144153600(pArg1, pLocal3->ap08[1]);
            }
            if (pLocal3->p20)
            {
                if (pLocal2)
                {
                    nLocal4 = 0;
                    for (; nLocal4 < pLocal2->n10; ++nLocal4)
                    {
                        g_0000000148A22400[pLocal2->an520[nLocal4]]->p20(pArg1, pLocal3->p20[nLocal4]);
                    }
                }
                sub_0000000144153600(pArg1, pLocal3->p20);
            }
            if (pLocal3->p28)
            {
                if (pLocal2)
                {
                    nLocal4 = 0;
                    for (; nLocal4 < pLocal2->n14; ++nLocal4)
                    {
                        g_0000000148A22410[pLocal2->an820[nLocal4]]->p20(pArg1, pLocal3->p28[nLocal4]);
                    }
                }
                sub_0000000144153600(pArg1, pLocal3->p28);
            }
        }
        if (pArg2->p08)
        {
            if (pLocal1)
            {
                nLocal4 = 0;
                for (; nLocal4 < pLocal1->n04; ++nLocal4)
                {
                    if (pArg2->p08[nLocal4])
                        sub_0000000144153600(pArg1, pArg2->p08[nLocal4]);
                }
            }
            sub_0000000144153600(pArg1, pArg2->p08);
            if (pArg2->p10)
                sub_0000000144153600(pArg1, pArg2->p10);
        }
        if (pLocal3)
            sub_0000000144153600(pArg1, pLocal3);
        return memset(pArg2, 0, 120);
    }
}
