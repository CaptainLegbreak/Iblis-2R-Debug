// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140421640;
struct Object_140421640_1;
struct Object_140421640_2;
struct Object_140421640_3;
struct Object_140421640_3
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_140421640_2
{
    Object_140421640_3* p00;                // 0x00
    void* _unk0x08[1];
};
#pragma pack(push, 1)
struct Object_140421640_1
{
    char _unk0x00[0x96];
    unsigned char n96;                      // 0x96
    char _unk0x97[0x34];
    int anCB[1];                            // 0xCB
};
#pragma pack(pop)
struct Object_140421640
{
    void* _unk0x00[2];
};

extern char g_0000000145BE9678[];   // 0x0000000145BE9678
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
int sub_000000014033AAB0(void*);   // 0x000000014033AAB0
// iblis: differs the result is used here
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
int sub_0000000140422C70(int);   // 0x0000000140422C70
int sub_0000000140424B10(int, int);   // 0x0000000140424B10
int sub_0000000140425250(void*, void*);   // 0x0000000140425250
bool sub_00000001404271D0(void*, void*);   // 0x00000001404271D0
void* sub_00000001404275E0(void*);   // 0x00000001404275E0
int sub_00000001406C0070(int);   // 0x00000001406C0070
bool sub_00000001406C5070();   // 0x00000001406C5070
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0

// 0x0000000140421640
int SoundSelectRandom(int nArg1, int nArg2)
{
    Object_140421640 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BE9678, 1);
    if (!sub_0000000140ADF5A0())
    {
        int nLocal2 = nArg1;
        sub_000000014033AAB0(&tLocal1);
        return nLocal2;
    }
    Object_140421640_1* pLocal3 = (Object_140421640_1*)sub_0000000140421DC0(nArg1, nullptr, nArg2);
    nArg1 = sub_0000000140425250(sub_0000000140421DC0(0, nullptr, 1), pLocal3);
    if (pLocal3->n96 <= 1)
    {
        int nLocal4 = nArg1;
        sub_000000014033AAB0(&tLocal1);
        return nLocal4;
    }
    unsigned int nLocal5 = sub_0000000140422C70(pLocal3->n96);
    if (sub_00000001406C5070())
    {
        int nLocal6 = nArg1 + nLocal5;
        int nLocal7 = nArg1;
        int nLocal8 = sub_0000000140424B10(nLocal7, nLocal6);
        if (sub_00000001404271D0(&nLocal8, &nLocal6))
        {
            int nLocal9 = *(int*)sub_00000001404275E0(&nLocal8);
            sub_000000014033AAB0(&tLocal1);
            return nLocal9;
        }
    }
    int nLocal10 = nLocal5 - 1 < 2 ? nLocal5 - 1 : 2;
    if (nLocal5 <= 3 && !sub_00000001406C0070(nLocal5 + 1))
        --nLocal10;
    while (true)
    {
        int nLocal11 = 0;
        int nLocal12 = nArg1 + sub_00000001406C0070(nLocal5);
        Object_140421640_2 tLocal13;
        if (!sub_00000001406C5070() && (tLocal13.p00 = (Object_140421640_3*)sub_0000000140421DC0(nLocal12, nullptr, 1))->anAF[1] & gdwBitMasks[5])
            continue;
        for (int nLocal14 = 0; nLocal14 < nLocal10; ++nLocal14)
        {
            if (nLocal12 == pLocal3->anCB[nLocal14])
            {
                nLocal11 = 1;
                break;
            }
        }
        if (nLocal11 == 0)
        {
            int nLocal15 = nLocal12;
            sub_000000014033AAB0(&tLocal1);
            return nLocal15;
        }
    }
    return sub_000000014033AAB0(&tLocal1);
}
