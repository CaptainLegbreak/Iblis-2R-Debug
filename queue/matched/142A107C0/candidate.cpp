// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14299CCF0;
struct Object_14299CF50;
struct Object_142A103B0;
struct Object_142A13310;
struct Object_142A13450;
struct Object_142A107C0;
struct Object_142A107C0_1;
struct Object_142A107C0_2;
struct Object_142A107C0_3;
struct Object_142A107C0_4;
struct Object_142A107C0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x823];
    float f8DC;                         // 0x8DC
    float f8E0;                         // 0x8E0
};
struct Object_142A107C0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x118];
    void* p128;                         // 0x128
    unsigned char a130[8];
    float f138;                         // 0x138
    float f13C;                         // 0x13C
    unsigned char n140;                 // 0x140
    unsigned char n141;                 // 0x141
    unsigned char n142;                 // 0x142
    unsigned char n143;                 // 0x143
    unsigned char a144[1];
};
struct Object_142A107C0_2
{
    void* p00;                          // 0x00
};
struct Object_142A107C0_3
{
    char _unk0x00[0x8];
    unsigned short a08[2];
    unsigned short a0C[2];
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x80];
    long long a98[1];
};
struct Object_142A107C0_4
{
    long long _unk0x00[1];
};

extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298EB80();   // 0x000000014298EB80
void sub_000000014299CCF0(Object_14299CCF0*, unsigned int);   // 0x000000014299CCF0
void sub_000000014299CF50(Object_14299CF50*);   // 0x000000014299CF50
void* sub_0000000142A11AF0(void*);   // 0x0000000142A11AF0
void sub_0000000142A12A80(void*);   // 0x0000000142A12A80
bool sub_0000000142A13310(Object_142A13310*, int);   // 0x0000000142A13310
void sub_0000000142A13450(Object_142A13450*, short*, unsigned long long*);   // 0x0000000142A13450
void* sub_0000000142A13560(void*);   // 0x0000000142A13560
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000142A107C0
bool sub_0000000142A107C0()
{
    Object_142A107C0* pLocal1 = (Object_142A107C0*)g_000000014AFBF2A8;
    Object_142A107C0_3* pLocal2 = (Object_142A107C0_3*)sub_0000000142A13560(&pLocal1->nB0);
    Object_142A107C0_1* pLocal3 = (Object_142A107C0_1*)sub_000000014298EB80();
    if (pLocal2)
    {
        void* pLocal4;
        *(Object_142A107C0_4*)&pLocal3->p08 = *(Object_142A107C0_4*)&((Object_142A107C0_2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal4), (float)pLocal2->a08[0], (float)pLocal2->a08[1]))->p00;
        void* pLocal5;
        *(Object_142A107C0_4*)&pLocal3->p128 = *(Object_142A107C0_4*)&((Object_142A107C0_2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), (float)(short)pLocal2->a0C[0], (float)(short)pLocal2->a0C[1]))->p00;
        pLocal3->f138 = pLocal2->f10 - pLocal1->f8DC;
        pLocal3->f13C = pLocal2->f14 - pLocal1->f8E0;
        pLocal3->a130[0] = (unsigned char)sub_0000000142A13310((Object_142A13310*)pLocal2, 1);
        pLocal3->a130[1] = (unsigned char)sub_0000000142A13310((Object_142A13310*)pLocal2, 2);
        pLocal3->a130[2] = (unsigned char)sub_0000000142A13310((Object_142A13310*)pLocal2, 4);
        pLocal3->a130[3] = (unsigned char)sub_0000000142A13310((Object_142A13310*)pLocal2, 5);
        pLocal3->a130[4] = (unsigned char)sub_0000000142A13310((Object_142A13310*)pLocal2, 6);
        pLocal3->n141 = (unsigned char)sub_0000000142A13310((Object_142A13310*)pLocal2, 16);
        pLocal3->n140 = (unsigned char)sub_0000000142A13310((Object_142A13310*)pLocal2, 17);
        pLocal3->n142 = (unsigned char)sub_0000000142A13310((Object_142A13310*)pLocal2, 18);
        pLocal3->n143 = sub_0000000142A13310((Object_142A13310*)pLocal2, 91) || sub_0000000142A13310((Object_142A13310*)pLocal2, 92) ? 1 : 0;
        memset(pLocal3->a144, 0, 512);
        unsigned int nLocal6 = 0;
        for (; (unsigned long long)nLocal6 < (unsigned long long)((long long)sub_0000000142A11AF0(pLocal2->a98) * 64); ++nLocal6)
        {
            unsigned long long nLocal7 = (unsigned long long)(nLocal6 / 64);
            pLocal3->a144[nLocal6] = (pLocal2->a98[nLocal7] & 1ULL << nLocal6 % 64) != 0 ? 1 : 0;
        }
        sub_000000014299CF50((Object_14299CF50*)pLocal3);
        unsigned long long nLocal8 = 1;
        void* pLocal9 = &pLocal1->nB8;
        short nLocal10;
        sub_0000000142A13450((Object_142A13450*)pLocal9, &nLocal10, &nLocal8);
        while (nLocal8 > 0)
        {
            sub_000000014299CCF0((Object_14299CCF0*)pLocal3, (unsigned short)nLocal10);
            void* pLocal11 = &pLocal1->nB8;
            sub_0000000142A13450((Object_142A13450*)pLocal11, &nLocal10, &nLocal8);
        }
        pLocal1->f8DC = pLocal2->f10;
        pLocal1->f8E0 = pLocal2->f14;
        sub_0000000142A12A80(&pLocal2);
        return true;
    }
    return false;
}
