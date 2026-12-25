// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AECE0;
struct Object_1442C00D0;
struct Object_1442C2200;
struct Object_1442C78C0;
struct Object_1443A7820;
struct Object_1443A7820_1;
struct Object_1442C7E80;
struct Object_1442C7E80_1;
struct Object_1442C7E80_2;
struct Object_1442C7E80_3;
struct Object_1442C7E80_4;
struct Object_1442C7E80_5;
struct Object_1442C7E80_6;
struct Object_1442C7E80_7;
struct Object_1442C7E80_8;
struct Object_1442C7E80_9;
struct Object_1442C7E80_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x60];
};
struct Object_1442C7E80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x15F];
    int n160;                           // 0x160
    int n164;                           // 0x164
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    int n170;                           // 0x170
    int n174;                           // 0x174
    char _unk0x178[0x8];
    int n180;                           // 0x180
    int n184;                           // 0x184
    char _unk0x188[0x58];
    Object_1442C7E80_1 a1E0[3];
    int n330;                           // 0x330
    char _unk0x334[0x41F8];
    int n452C;                          // 0x452C
    char _unk0x4530[0x14];
    int n4544;                          // 0x4544
    char _unk0x4548[0x30];
    void* p4578;                        // 0x4578
};
struct Object_1442C7E80_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1442C7E80_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_1442C7E80_4* p08;            // 0x08
};
struct Object_1442C7E80_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1442C7E80_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_1442C7E80_6* p08;            // 0x08
};
struct Object_1442C7E80_6
{
    char _unk0x00[0x6C];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_1442C7E80_8
{
    long long _unk0x00[26];
};
struct Object_1442C7E80_7
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x20];
    Object_1442C7E80_8 a58[1];
};
struct Object_1442C7E80_9
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0xB0];
};

extern char g_0000000149CAAB60[];   // 0x0000000149CAAB60
extern char g_0000000149CAAB80[];   // 0x0000000149CAAB80
extern char g_0000000149CAAB98[];   // 0x0000000149CAAB98
extern char g_0000000149CAABC0[];   // 0x0000000149CAABC0
extern char g_0000000149CAABF0[];   // 0x0000000149CAABF0
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C00D0(Object_1442C00D0*);   // 0x00000001442C00D0
int sub_00000001442C1410(void*);   // 0x00000001442C1410
int sub_00000001442C1440(void*);   // 0x00000001442C1440
int sub_00000001442C20E0(int, int, int, int);   // 0x00000001442C20E0
void* sub_00000001442C2200(Object_1442C2200*);   // 0x00000001442C2200
void sub_00000001442C2910(void*, int*, int*);   // 0x00000001442C2910
void sub_00000001442C78C0(Object_1442C78C0*, void*);   // 0x00000001442C78C0
void sub_00000001442C7A10(void*, int, int);   // 0x00000001442C7A10
int sub_00000001442C7E20(int, int, int, int, int, int);   // 0x00000001442C7E20
int sub_00000001443A7820(Object_1443A7820*, int, int, int, int, int, int, Object_1443A7820_1*, int(*)(void*,void*,void*), void*);   // 0x00000001443A7820

// 0x00000001442C7E80
void sub_00000001442C7E80(Object_1442C7E80* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_1442C7E80_7* pLocal3 = (Object_1442C7E80_7*)pArg1->p4578;
    int nLocal4 = 0;
    int nLocal6;
    int nLocal7;
    for (; nLocal4 < 3; ++nLocal4)
    {
        if (sub_00000001442C00D0((Object_1442C00D0*)pArg2))
        {
            if (pArg1->a1E0[nLocal4].n00 != -1)
            {
                Object_1442C7E80_2* pLocal5 = (Object_1442C7E80_2*)pArg1->a1E0[nLocal4].p08;
                nLocal6 = pLocal5->n08;
                nLocal7 = pLocal5->n0C;
                nLocal1 = 1;
                break;
            }
            else
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n00), 7, g_0000000149CAAB60);
            }
        }
    }
    if (!nLocal1)
    {
        sub_00000001442C2910(pArg2, &nLocal6, &nLocal7);
    }
    if (nLocal6 <= 0 || nLocal7 <= 0)
    {
        sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n00), 7, g_0000000149CAAB80);
    }
    nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        Object_1442C7E80_3* pLocal8 = (Object_1442C7E80_3*)(&pArg1->a1E0[nLocal4]);
        nLocal2 |= pLocal8->n00 != -1 && sub_00000001442C20E0(pLocal8->p08->n08, pLocal8->p08->n0C, nLocal6, nLocal7);
    }
    if (!nLocal2)
    {
        sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n00), 7, g_0000000149CAAB98);
    }
    nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        Object_1442C7E80_5* pLocal9 = (Object_1442C7E80_5*)(&pArg1->a1E0[nLocal4]);
        if (pLocal9->n00 == -1 || !sub_00000001442C7E20(pLocal9->p08->n74, pLocal9->p08->n6C, pLocal9->p08->n70, pArg1->n452C, pArg1->n180, pArg1->n184))
        {
            sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n00), 7, g_0000000149CAABC0);
        }
    }
    sub_00000001442C7A10(pArg1, nLocal6, nLocal7);
    sub_00000001442C78C0((Object_1442C78C0*)pArg1, pArg2);
    sub_00000001442C1410(pLocal3);
    void* pLocal10 = &pLocal3->a58[pArg1->n330];
    if (sub_00000001443A7820((Object_1443A7820*)sub_00000001442C2200((Object_1442C2200*)pArg1), pArg1->n168, pArg1->n16C, pArg1->n180, pArg1->n184, 32, pArg1->n4544, (Object_1443A7820_1*)pLocal10, (int(*)(void*,void*,void*))pLocal3->p30, pLocal3->p28))
    {
        sub_00000001442C1440(pLocal3);
        sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n00), 2, g_0000000149CAABF0);
    }
    sub_00000001442C1440(pLocal3);
    *(int*)((char*)pLocal3 + (long long)pArg1->n330 * 208 + 220) = pArg1->n180;
    *(int*)((char*)pLocal3 + (long long)pArg1->n330 * 208 + 224) = pArg1->n184;
    *(int*)((char*)pLocal3 + (long long)pArg1->n330 * 208 + 228) = pArg1->n452C;
    *(int*)((char*)pLocal3 + (long long)pArg1->n330 * 208 + 232) = pArg1->n160;
    *(int*)((char*)pLocal3 + (long long)pArg1->n330 * 208 + 236) = pArg1->n164;
    *(int*)((char*)pLocal3 + (long long)pArg1->n330 * 208 + 240) = pArg1->n170;
    *(int*)((char*)pLocal3 + (long long)pArg1->n330 * 208 + 244) = pArg1->n174;
}
