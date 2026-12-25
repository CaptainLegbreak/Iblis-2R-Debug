// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B9CF0;
struct Object_1442B9CF0_1;
struct Object_1442B9CF0_1
{
    char _unk0x00[0x90];
};
struct Object_1442B9CF0
{
    char _unk0x00[0x780];
    Object_1442B9CF0_1 at780[1];            // 0x780
    char _unk0x810[0x1D0];
    unsigned char n9E0;                     // 0x9E0
    char _unk0x9E1[0x8F];
    unsigned char nA70;                     // 0xA70
    char _unk0xA71[0x8F];
    unsigned char nB00;                     // 0xB00
    char _unk0xB01[0x8F];
    int nB90;                               // 0xB90
    char _unk0xB94[0x4];
    void* pB98;                             // 0xB98
    char _unk0xBA0[0x48];
    void* pBE8;                             // 0xBE8
    char _unk0xBF0[0xD68];
    void* p1958;                            // 0x1958
    char _unk0x1960[0x8E8];
    void* p2248;                            // 0x2248
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001443A7730(void*);   // 0x00000001443A7730

// 0x00000001442B9CF0
void sub_00000001442B9CF0(Object_1442B9CF0* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        sub_00000001443A7730(&pArg1->at780[nLocal1]);
    }
    sub_00000001443A7730(&pArg1->n9E0);
    sub_00000001443A7730(&pArg1->nA70);
    if (pArg1->nB90 != 0)
        sub_00000001443A7730(&pArg1->nB00);
    sub_00000001442BA720(pArg1->pB98);
    pArg1->pB98 = nullptr;
    sub_00000001442BA720(pArg1->p2248);
    pArg1->p2248 = nullptr;
    sub_00000001442BA720(pArg1->p1958);
    sub_00000001442BA720(pArg1->pBE8);
    pArg1->p1958 = nullptr;
    pArg1->pBE8 = nullptr;
}
