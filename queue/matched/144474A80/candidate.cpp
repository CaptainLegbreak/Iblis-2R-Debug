// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442C1140;
struct Object_144474A80;
struct Object_144474A80_1;
struct Object_144474A80_2;
struct Object_144474A80_3;
struct Object_144474A80_4;
struct Object_1444C9300;
struct Object_1444CBEC0_1;
struct Object_144474A80_4
{
    char _unk0x00[0x90];
};
struct Object_144474A80_3
{
    char _unk0x00[0x890];
    void* p890;                             // 0x890
    void* p898;                             // 0x898
    char _unk0x8A0[0xA8];
};
struct Object_144474A80_2
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x1F8];
};
struct Object_144474A80_1
{
    char _unk0x00[0xC000];
    unsigned char nC000;                    // 0xC000
    char _unk0xC001[0x1ADFF];
    void* p26E00;                           // 0x26E00
    char _unk0x26E08[0x2008];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x472F];
    void* p2D540;                           // 0x2D540
    char _unk0x2D548[0x20];
    unsigned char n2D568;                   // 0x2D568
    char _unk0x2D569[0x97];
    unsigned char n2D600;                   // 0x2D600
    char _unk0x2D601[0x97];
    void* p2D698;                           // 0x2D698
    char _unk0x2D6A0[0x48];
    unsigned char n2D6E8;                   // 0x2D6E8
    char _unk0x2D6E9[0x8F];
    Object_144474A80_2 at2D778[1];          // 0x2D778
    char _unk0x2D978[0x83C48];
    void* pB15C0;                           // 0xB15C0
    char _unk0xB15C8[0x808];
    void* apB1DD0[1];                       // 0xB1DD0
    char _unk0xB1DD8[0x8];
    void* apB1DE0[1];                       // 0xB1DE0
    char _unk0xB1DE8[0x8];
    void* apB1DF0[1];                       // 0xB1DF0
    char _unk0xB1DF8[0x8];
    void* apB1E00[1];                       // 0xB1E00
    char _unk0xB1E08[0x5A0];
    void* pB23A8;                           // 0xB23A8
    char _unk0xB23B0[0x20];
    Object_1444C9300* pB23D0;               // 0xB23D0
    char _unk0xB23D8[0x8];
    void* pB23E0;                           // 0xB23E0
    char _unk0xB23E8[0x980];
    unsigned char nB2D68;                   // 0xB2D68
    char _unk0xB2D69[0xB7];
    int nB2E20;                             // 0xB2E20
    char _unk0xB2E24[0x14];
    unsigned char nB2E38;                   // 0xB2E38
    char _unk0xB2E39[0xAF];
    Object_144474A80_4 atB2EE8[1];          // 0xB2EE8
    char _unk0xB2F78[0xD80];
    unsigned char nB3CF8;                   // 0xB3CF8
    char _unk0xB3CF9[0x97];
    Object_144474A80_3 atB3D90[1];          // 0xB3D90
    char _unk0xB46D8[0x6708];
    void* pBADE0;                           // 0xBADE0
    char _unk0xBADE8[0x1918];
    void* pBC700;                           // 0xBC700
};
struct Object_144474A80
{
    char _unk0x00[0x4578];
    Object_1442C1140* p4578;                // 0x4578
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
void sub_00000001442C10A0(void*);   // 0x00000001442C10A0
void sub_00000001442C1140(Object_1442C1140*);   // 0x00000001442C1140
int sub_00000001443A7D60(void*);   // 0x00000001443A7D60
void sub_00000001444C9300(Object_1444C9300*);   // 0x00000001444C9300
void sub_00000001444CBEC0(Object_1444CBEC0_1*);   // 0x00000001444CBEC0
void sub_00000001444CCB30(void*);   // 0x00000001444CCB30
void sub_00000001444EAB40(void*);   // 0x00000001444EAB40

// 0x0000000144474A80
void sub_0000000144474A80(Object_144474A80_1* pArg1)
{
    Object_144474A80* pLocal1 = (Object_144474A80*)(&pArg1->n28E10);
    sub_00000001442BA720(pArg1->p26E00);
    pArg1->p26E00 = nullptr;
    sub_00000001442BA720(pArg1->p2D698);
    pArg1->p2D698 = nullptr;
    sub_00000001442BA720(pArg1->pB23A8);
    pArg1->pB23A8 = nullptr;
    sub_00000001442BA720(pArg1->pB15C0);
    pArg1->pB15C0 = nullptr;
    sub_00000001442BA720(pArg1->apB1DD0[0]);
    sub_00000001442BA720(pArg1->apB1DD0[1]);
    pArg1->apB1DD0[0] = nullptr;
    pArg1->apB1DD0[1] = nullptr;
    sub_00000001442BA720(pArg1->apB1DE0[0]);
    sub_00000001442BA720(pArg1->apB1DE0[1]);
    pArg1->apB1DE0[0] = nullptr;
    pArg1->apB1DE0[1] = nullptr;
    sub_00000001442BA720(pArg1->apB1DF0[0]);
    sub_00000001442BA720(pArg1->apB1DF0[1]);
    pArg1->apB1DF0[0] = nullptr;
    pArg1->apB1DF0[1] = nullptr;
    sub_00000001442BA720(pArg1->apB1E00[0]);
    sub_00000001442BA720(pArg1->apB1E00[1]);
    pArg1->apB1E00[0] = nullptr;
    pArg1->apB1E00[1] = nullptr;
    sub_00000001444C9300(pArg1->pB23D0);
    pArg1->pB23D0 = nullptr;
    sub_00000001442BA720(pArg1->pB23E0);
    pArg1->pB23E0 = nullptr;
    sub_00000001442BA720(pArg1->pBC700);
    pArg1->pBC700 = nullptr;
    sub_00000001442C1140(pLocal1->p4578);
    sub_00000001442C10A0(pLocal1);
    sub_00000001443A7D60(&pArg1->n2D6E8);
    sub_00000001443A7D60(&pArg1->n2D568);
    sub_00000001443A7D60(&pArg1->n2D600);
    sub_00000001443A7D60(&pArg1->nB2D68);
    sub_00000001444CCB30(pArg1->p2D540);
    sub_00000001442BA720((&pArg1->at2D778[0])->ap00[0]);
    (&pArg1->at2D778[0])->ap00[0] = nullptr;
    sub_00000001444CBEC0((Object_1444CBEC0_1*)(&pArg1->nC000));
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->nB2E20; ++nLocal2)
    {
        Object_144474A80_3* pLocal3 = &pArg1->atB3D90[nLocal2];
        sub_00000001442BA720(pLocal3->p890);
        pLocal3->p890 = nullptr;
        pLocal3->p898 = nullptr;
    }
    if (pArg1->pBADE0)
    {
        sub_00000001442BA720(pArg1->pBADE0);
        pArg1->pBADE0 = nullptr;
    }
    nLocal2 = 0;
    for (; nLocal2 < 25; ++nLocal2)
    {
        sub_00000001443A7D60(&pArg1->atB2EE8[nLocal2]);
    }
    memset(&pArg1->atB2EE8[0], 0, 0xE10);
    sub_00000001443A7D60(&pArg1->nB3CF8);
    memset(&pArg1->nB3CF8, 0, 144);
    sub_00000001443A7D60(&pArg1->nB2E38);
    memset(&pArg1->nB2E38, 0, 168);
    sub_00000001444EAB40(pArg1);
}
