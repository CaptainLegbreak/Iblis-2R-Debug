// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A8D820;
struct Object_140A8D820_1;
struct Object_140A8D820_2;
struct Object_140A8D820_3;
struct Object_140A8D820_4;
struct Object_140A8D820_5;
struct Object_140A8D820_6;
struct Object_140A8D820_7;
struct Object_140A8D820_8;
struct Object_140A8D820_9;
struct Object_140A8D820_10;
struct Object_140A8D820_8
{
    char _unk0x00[0x6];
};
struct Object_140A8D820_9
{
    char _unk0x00[6];
};
struct Object_140A8D820_10
{
    char _unk0x00[6];
};
struct Object_140A8D820
{
    char _unk0x00[0x3C];
    unsigned char a3C[198];
    unsigned short a102[3];
    unsigned short a108[3];
    unsigned short a10E[3];
    unsigned short a114[3];
    unsigned short a11A[3];
    unsigned short a120[3];
    unsigned short a126[3];
    unsigned short a12C[3];
    unsigned short a132[3];
    unsigned short a138[3];
    unsigned short a13E[3];
    unsigned short a144[3];
    unsigned short a14A[11];
    Object_140A8D820_8 a160[3];
    Object_140A8D820_9 a172[3];
    Object_140A8D820_10 a184[1];
};
struct Object_140A8D820_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_140A8D820_3
{
    int _unk0x00[3];
};
struct Object_140A8D820_5
{
    int _unk0x00[3];
};
struct Object_140A8D820_6
{
    int _unk0x00[3];
};
struct Object_140A8D820_7
{
    int _unk0x00[3];
};
struct Object_140A8D820_2
{
    char _unk0x00[0x18];
    Object_140A8D820_6 a18[2];
    Object_140A8D820_3 a30[2];
    Object_140A8D820_7 a48[2];
    Object_140A8D820_5 a60[1];
};
struct Object_140A8D820_4
{
    int _unk0x00[3];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_0000000140AC1780(unsigned char);   // 0x0000000140AC1780
void* sub_0000000140AC17C0(unsigned char, int);   // 0x0000000140AC17C0
// iblis: differs the caller takes 8 bytes

// 0x0000000140A8D820
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_140A8D820_1* pArg7, int nArg8)
{
    Object_140A8D820* pLocal1 = (Object_140A8D820*)sub_00000001403A85A0(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = nArg5 < sub_0000000140AC1780(nArg1) - 1 ? nArg5 : sub_0000000140AC1780(nArg1) - 1;
    Object_140A8D820_2* pLocal3 = (Object_140A8D820_2*)sub_0000000140AC17C0(nArg1, nLocal2);
    if (!pLocal3)
    {
        return 0;
    }
    nArg4 = (nArg4 > 0 ? nArg4 : 0) < 2 ? (nArg4 > 0 ? nArg4 : 0) : 2;
    int nLocal4 = nArg3 != 0;
    if (nArg6 & 1)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n00 = (short)pLocal1->a102[nArg4];
            pArg7->n04 = (short)pLocal1->a108[nArg4];
        }
        else
        {
            pArg7->n00 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a30[nLocal4]))[nArg4], (short)pLocal1->a102[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 625);
            pArg7->n04 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a30[nLocal4]))[nArg4], (short)pLocal1->a108[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 626);
        }
    }
    if (nArg6 & 2)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n08 = (short)pLocal1->a10E[nArg4];
        }
        else
        {
            pArg7->n08 = (int)(long long)sub_000000014040F460(((int*)(&((Object_140A8D820_4*)pLocal3)[nLocal4]))[nArg4], (short)pLocal1->a10E[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 637);
        }
    }
    if (nArg6 & 4)
    {
        short nLocal5 = (short)pLocal1->a126[nArg4];
        if (nArg8)
        {
            nLocal5 += (int)(long long)sub_000000014040F460(nLocal5, nArg8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 645);
        }
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n10 = nLocal5;
        }
        else
        {
            pArg7->n10 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a60[nLocal4]))[nArg4], nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 654);
        }
    }
    if (nArg6 & 8)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n0C = (short)pLocal1->a114[nArg4];
            pArg7->n14 = (short)pLocal1->a12C[nArg4];
            pArg7->n18 = (short)pLocal1->a132[nArg4];
        }
        else
        {
            pArg7->n0C = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a18[nLocal4]))[nArg4], (short)pLocal1->a114[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 667);
            pArg7->n14 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a12C[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 668);
            pArg7->n18 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a132[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 669);
        }
    }
    if (nArg6 & 16)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n0C = (short)pLocal1->a11A[nArg4];
            pArg7->n1C = (short)pLocal1->a138[nArg4];
            pArg7->n20 = (short)pLocal1->a13E[nArg4];
        }
        else
        {
            pArg7->n0C = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a18[nLocal4]))[nArg4], (short)pLocal1->a11A[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 682);
            pArg7->n1C = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a138[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 683);
            pArg7->n20 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a13E[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 684);
        }
    }
    if (nArg6 & 32)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n0C = (short)pLocal1->a120[nArg4];
            pArg7->n24 = (short)pLocal1->a144[nArg4];
            pArg7->n28 = (short)pLocal1->a14A[nArg4];
        }
        else
        {
            pArg7->n0C = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a18[nLocal4]))[nArg4], (short)pLocal1->a120[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 697);
            pArg7->n24 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a144[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 698);
            pArg7->n28 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a14A[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 699);
        }
    }
    if (nArg6 & 64)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n24 = (short)((unsigned short*)(&pLocal1->a160[0]))[nArg4];
            pArg7->n28 = (short)((unsigned short*)(&pLocal1->a172[0]))[nArg4];
        }
        else
        {
            pArg7->n2C = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a160[0]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 711);
            pArg7->n30 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a172[0]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 712);
        }
        pArg7->n34 = (short)((unsigned short*)(&pLocal1->a184[0]))[nArg4];
    }
    if (nArg6 & 128)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n24 = (short)((unsigned short*)(&pLocal1->a160[1]))[nArg4];
            pArg7->n28 = (short)((unsigned short*)(&pLocal1->a172[1]))[nArg4];
        }
        else
        {
            pArg7->n2C = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a160[1]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 725);
            pArg7->n30 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a172[1]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 726);
        }
        pArg7->n34 = (short)((unsigned short*)(&pLocal1->a184[1]))[nArg4];
    }
    if (nArg6 & 256)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n24 = (short)((unsigned short*)(&pLocal1->a160[2]))[nArg4];
            pArg7->n28 = (short)((unsigned short*)(&pLocal1->a172[2]))[nArg4];
        }
        else
        {
            pArg7->n2C = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a160[2]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 739);
            pArg7->n30 = (int)(long long)sub_000000014040F460(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a172[2]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 740);
        }
        pArg7->n34 = (short)((unsigned short*)(&pLocal1->a184[2]))[nArg4];
    }
    return 1;
}
