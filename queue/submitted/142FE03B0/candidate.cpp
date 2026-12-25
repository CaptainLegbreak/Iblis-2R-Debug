// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Object_142FE03B0;
struct Object_142FE03B0_1;
struct Object_142FE03B0_2;
struct Object_142FE03B0_3;
struct Object_142FE03B0_4;
struct Object_142FE03B0_5;
struct Object_142FE03B0_6;
struct Object_142FE03B0_7;
struct Object_142FE03B0_8;
struct Object_142FE03B0_9;
struct Object_142FE4970;
struct PopcornAsset;
struct Object_142FE03B0_9
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_142FE03B0_8
{
    void* _unk0x00[1];
};
struct Object_142FE03B0_7
{
    char _unk0x00[0x10];
};
struct Object_142FE03B0_6
{
    unsigned char n00;                      // 0x00
};
struct Object_142FE03B0_5
{
    char _unk0x00[0x10];
};
struct Object_142FE03B0_4
{
    char _unk0x00[0x10];
};
struct Object_142FE03B0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142FE03B0_2
{
    char _unk0x00[0x120];
};
struct Object_142FE03B0_1
{
    char sz00[784];
};
struct Object_142FE03B0
{
    void* _unk0x00[2];
};
struct PopcornAsset
{
    char _unk0x00[0xD0];
    float fD0;                              // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    PopcornAsset* pE0;                      // 0xE0
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x5F];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x47];
    unsigned char n1A0;                     // 0x1A0
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000147C049D0[];   // 0x0000000147C049D0
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001403BE870(void*, void*);   // 0x00000001403BE870
void* sub_00000001403FCC10(void*, void*);   // 0x00000001403FCC10
void* sub_00000001405DED50(void*, unsigned char, unsigned char);   // 0x00000001405DED50
void* sub_00000001408FCCA0(void*, void*);   // 0x00000001408FCCA0
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_000000014098B860(void*, void*);   // 0x000000014098B860
void sub_000000014099EA70(void*, void*);   // 0x000000014099EA70
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_00000001412D3C30(void**, void*);   // 0x00000001412D3C30
bool sub_00000001415476D0(void*, void*);   // 0x00000001415476D0
void* sub_000000014154A110(void*, void*);   // 0x000000014154A110
void* sub_0000000141A73540(void*);   // 0x0000000141A73540
void* sub_0000000141AFA500(void*);   // 0x0000000141AFA500
void* sub_0000000141B06770(void*);   // 0x0000000141B06770
void* sub_0000000141B069C0(void*);   // 0x0000000141B069C0
void* sub_0000000141C69DB0(void*);   // 0x0000000141C69DB0
void sub_0000000141C8EE30(void*);   // 0x0000000141C8EE30
void* sub_0000000141C8F350(void*);   // 0x0000000141C8F350
void* sub_0000000141C90D70(void*, void*);   // 0x0000000141C90D70
bool sub_0000000142110710(void*, void*);   // 0x0000000142110710
void* sub_0000000142111720(void*);   // 0x0000000142111720
void* sub_0000000142111AE0(void*);   // 0x0000000142111AE0
void* sub_000000014214D750(void*, void*);   // 0x000000014214D750
void* sub_000000014214D780(void*, void*);   // 0x000000014214D780
bool sub_00000001426EEBC0(void*, void*);   // 0x00000001426EEBC0
void* sub_00000001426EEEB0(void*);   // 0x00000001426EEEB0
void* sub_00000001426EEF70(void*);   // 0x00000001426EEF70
void* sub_00000001426F0610(void*, void*);   // 0x00000001426F0610
void* sub_00000001426F06A0(void*, void*);   // 0x00000001426F06A0
bool InstallEffect(PopcornAsset*);   // 0x0000000142FE02E0
void sub_0000000142FE0DA0(void*);   // 0x0000000142FE0DA0
bool sub_0000000142FE2240(void*, void*);   // 0x0000000142FE2240
void* sub_0000000142FE2930(void*, void*);   // 0x0000000142FE2930
void* sub_0000000142FE3370(void*, void*);   // 0x0000000142FE3370
bool sub_0000000142FE33B0(void*, void*);   // 0x0000000142FE33B0
void* sub_0000000142FE4970(Object_142FE4970*);   // 0x0000000142FE4970
void sub_0000000142FE49B0(char*, long long);   // 0x0000000142FE49B0
void* sub_0000000142FE5710(void*, unsigned char, void*);   // 0x0000000142FE5710
bool sub_000000014317F960(int, void*);   // 0x000000014317F960

// 0x0000000142FE03B0
bool SetEffect(PopcornAsset* pArg1, void* pArg2, void* pArg3)
{
    Object_142FE03B0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C049D0, 1);
    if (sub_0000000142FE33B0(pArg2, &pArg1->nD8))
    {
        if (pArg1->n1A0 && sub_0000000142FE2240(&pArg1->nE8, pArg3))
        {
            sub_000000014154A110(&pArg1->nE8, pArg3);
            void* pLocal2 = sub_0000000141A73540(&pArg1->nD8);
            sub_0000000142FE49B0((char*)pLocal2, (long long)(&pArg1->pE0));
            bool bLocal3 = InstallEffect(pArg1);
            EndScope(&tLocal1);
            sub_0000000141066900(pArg3);
            return bLocal3;
        }
        bool bLocal4 = true;
        EndScope(&tLocal1);
        sub_0000000141066900(pArg3);
        return bLocal4;
    }
    void* pLocal5 = &pArg1->nD8;
    if (sub_00000001412D3C30((void**)pLocal5, nullptr))
    {
        void* pLocal6 = sub_0000000141A73540(&pArg1->nD8);
        sub_0000000142FE49B0((char*)pLocal6, 0);
    }
    sub_0000000142FE3370(&pArg1->nD8, pArg2);
    void* pLocal7 = &pArg1->nD8;
    if (sub_00000001412D3C30((void**)pLocal7, nullptr))
    {
        Object_142FE03B0_1 tLocal8 = { "FX: " };
        sub_0000000142FE2930(&tLocal8, sub_000000014033DC20(sub_0000000141119B50(pArg1)));
        unsigned char nLocal9;
        sub_0000000140947140(&nLocal9, &tLocal8, (void*)"Popcorn Effects");
        pArg1->pE0 = pArg1;
        sub_000000014154A110(&pArg1->nE8, pArg3);
        Object_142FE03B0_2 tLocal10;
        sub_00000001403BE870(&tLocal10, sub_0000000141119B50(pArg1));
        long long nLocal11 = (long long)sub_000000014033E540(&tLocal10, (void*)"/vfx/", nullptr);
        if (nLocal11 != -1)
        {
            Buffer tLocal12;
            sub_00000001403FCC10(&tLocal10, sub_000000014039A230(&tLocal10, &tLocal12, (void*)(nLocal11 + strlen("/vfx/")), (void*)-1));
            FreeBuffer(tLocal12);
        }
        Buffer tLocal13;
        sub_00000001403FCC10(&tLocal10, sub_000000014039A230(&tLocal10, &tLocal13, nullptr, sub_0000000142FE5710(&tLocal10, 46, (void*)-1)));
        FreeBuffer(tLocal13);
        sub_00000001405DED50(&tLocal10, 47, 92);
        sub_00000001408FCCA0(&pArg1->nF8, &tLocal10);
        void* pLocal14 = &pArg1->n158;
        sub_000000014099EA70(pLocal14, (void*)12);
        void* pLocal15 = &((Object_142FE03B0_3*)sub_0000000141AFA500(sub_0000000141B069C0(sub_0000000141A73540(pArg2))))->n48;
        Object_142FE03B0_4 tLocal16;
        sub_00000001426F0610(pLocal15, &tLocal16);
        Object_142FE03B0_5 tLocal17;
        sub_00000001426F06A0(pLocal15, &tLocal17);
        for (; sub_00000001426EEBC0(&tLocal16, &tLocal17); sub_00000001426EEF70(&tLocal16))
        {
            Object_142FE03B0_6* pLocal18 = (Object_142FE03B0_6*)sub_00000001426EEEB0(&tLocal16);
            void* pLocal19 = sub_0000000141C69DB0(&pLocal18->n00);
            Object_142FE03B0_7 tLocal20;
            sub_0000000141C90D70(pLocal19, &tLocal20);
            Object_142FE03B0_7* pLocal21 = &tLocal20;
            void* pLocal22;
            sub_000000014214D750(pLocal21, &pLocal22);
            Object_142FE03B0_8 tLocal23;
            sub_000000014214D780(pLocal21, &tLocal23);
            for (; sub_0000000142110710(&pLocal22, &tLocal23); sub_0000000142111AE0(&pLocal22))
            {
                void* pLocal24 = sub_0000000142111720(&pLocal22);
                void* pLocal25 = &pArg1->n158;
                int* pLocal26 = (int*)sub_000000014098B860(pLocal25, nullptr);
                ++*pLocal26;
                for (unsigned int nLocal27 = 1; nLocal27 < 12; ++nLocal27)
                {
                    if (sub_000000014317F960(nLocal27, ((Object_142FE03B0_9*)sub_0000000141C8F350(pLocal24))->p20))
                    {
                        void* pLocal28 = &pArg1->n158;
                        int* pLocal29 = (int*)sub_000000014098B860(pLocal28, (void*)(unsigned long long)nLocal27);
                        ++*pLocal29;
                    }
                }
            }
            sub_0000000141C8EE30(&tLocal20);
        }
        void* pLocal30 = sub_0000000141A73540(&pArg1->nD8);
        sub_0000000142FE49B0((char*)pLocal30, (long long)(&pArg1->pE0));
        sub_0000000142FE0DA0(pArg1);
        if (sub_00000001415476D0(pArg3, nullptr) && pArg1->n1A0)
        {
            bool bLocal31 = true;
            sub_0000000140386330(&tLocal10);
            sub_0000000140948F80(&nLocal9);
            EndScope(&tLocal1);
            sub_0000000141066900(pArg3);
            return bLocal31;
        }
        pArg1->fD0 = *(unsigned char*)sub_0000000141B06770(sub_0000000141A73540(&pArg1->nD8)) ? *(float*)sub_0000000142FE4970((Object_142FE4970*)sub_0000000141A73540(&pArg1->nD8)) : 0.0f;
        bool bLocal32 = InstallEffect(pArg1);
        sub_0000000140386330(&tLocal10);
        sub_0000000140948F80(&nLocal9);
        EndScope(&tLocal1);
        sub_0000000141066900(pArg3);
        return bLocal32;
    }
    bool bLocal33 = false;
    EndScope(&tLocal1);
    sub_0000000141066900(pArg3);
    return bLocal33;
}
