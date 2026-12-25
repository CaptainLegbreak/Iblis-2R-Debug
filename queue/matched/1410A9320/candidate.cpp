// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BiomeSystem;
struct LevelTranslationLayer;
struct Object_1410A9320;
struct Object_1410A9320_1;
struct Object_1410A9320_2;
struct Object_1410A9320_3;
struct Object_1410A9320_4;
struct Object_1410A9320_5;
struct Object_1410A9320_6;
struct Object_1410A9320_7;
struct Object_1410A9320_8;
struct Object_1410A9320_9;
struct Object_1410A9320_9
{
    void* _unk0x00[2];
};
struct Object_1410A9320_8
{
    void* _unk0x00[2];
};
struct Object_1410A9320_7
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_1410A9320_6
{
    char _unk0x00[0x8];
    Object_1410A9320_7* p08;                // 0x08
};
struct Object_1410A9320_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1410A9320_4
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC7];
    unsigned char n100;                     // 0x100
};
struct Object_1410A9320_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1410A9320_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1410A9320_1
{
    char _unk0x00[0x48];
    Object_1410A9320_6* p48;                // 0x48
    char _unk0x50[0x2C];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    void* p98;                              // 0x98
    char _unk0xA0[0x120];
    void* p1C0;                             // 0x1C0
};
struct Object_1410A9320
{
    void* _unk0x00[2];
};
struct LevelTranslationLayer
{
    bool IsBiomeReferenced(void*);   // 0x00000001410A9970
    void RemoveDefaultCollision(void*, void*);   // 0x00000001410AAD50
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                     // 0x2B0
};
struct BiomeSystem
{
    void Unload();   // 0x0000000142D05570
};

extern char g_0000000145E138F0[];   // 0x0000000145E138F0
extern void* g_00000001499FA430[];   // 0x00000001499FA430
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140A2A2E0(void*);   // 0x0000000140A2A2E0
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void sub_000000014109C7F0(void*);   // 0x000000014109C7F0
void* sub_00000001410A7D20(void*, void*);   // 0x00000001410A7D20
bool sub_00000001410DAB70(void*, void*, void*);   // 0x00000001410DAB70
void* sub_0000000141100230(void*, void*, void*);   // 0x0000000141100230
void* sub_000000014110FD00(void*);   // 0x000000014110FD00
void* sub_0000000141124B80(void*);   // 0x0000000141124B80
void sub_0000000141126900(void*);   // 0x0000000141126900
void sub_0000000141126960(void*);   // 0x0000000141126960
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
void* sub_0000000141128720(void*);   // 0x0000000141128720
int sub_00000001411291B0(void*, void*);   // 0x00000001411291B0
void* sub_0000000141129280(void*, void*);   // 0x0000000141129280
void* sub_00000001411297C0(void*, void*);   // 0x00000001411297C0
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001410A9320
void DeactivateTranslatedRoom(LevelTranslationLayer* pArg1, void* pArg2, int nArg3)
{
    Object_1410A9320 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E138F0, 1);
    void* pLocal2 = ((Object_1410A9320_1*)pArg2)->p1C0;
    void* pLocal3 = g_00000001499FA430[((Object_1410A9320_1*)pArg2)->n7C];
    void* pLocal4 = sub_0000000140A2A2E0(pArg2);
    LogWrite((char const*)"LevelTranslationLayer", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xF0A, (char const*)"Deactivating room %s [%s] (%llu)", pLocal4, pLocal3, pLocal2);
    void* pLocal5 = &pArg1->n290;
    Object_1410A9320_2* pLocal6 = (Object_1410A9320_2*)sub_00000001411297C0(pLocal5, &((Object_1410A9320_1*)pArg2)->p98);
    if ((void*)pLocal6 != (void*)sub_00000001411285D0(&pArg1->n290))
    {
        void* pLocal7 = &pLocal6->n08;
        void* pLocal8 = &pArg1->n2B0;
        Object_1410A9320_3* pLocal9 = (Object_1410A9320_3*)sub_0000000141129AB0(pLocal8, &((Object_1410A9320_1*)pArg2)->p1C0);
        if ((void*)pLocal9 != (void*)sub_0000000141128720(&pArg1->n2B0))
        {
            Object_1410A9320_4* pLocal10 = (Object_1410A9320_4*)(&pLocal9->n08);
            pArg1->RemoveDefaultCollision(pArg2, pLocal10);
            if (((Object_1410A9320_1*)pArg2)->n7C == 1)
            {
                void* pLocal11 = sub_00000001416F7360(GetInstance());
                sub_000000014109B230(pLocal11, *(int*)sub_000000014110FD00(&pLocal10->n38));
                sub_0000000141126900(&((Object_1410A9320_5*)sub_000000014110FD00(&pLocal10->n38))->n08);
                sub_000000014109C7F0(&pLocal10->n38);
            }
            sub_0000000141126960(&pLocal10->n100);
            void* pLocal12 = &pArg1->n2B0;
            sub_0000000141129280(pLocal12, pLocal9);
            if (nArg3 == 0)
            {
                BiomeSystem* pLocal13 = (BiomeSystem*)sub_00000001410A7D20(pArg1, pArg2);
                if (pLocal13 && !pArg1->IsBiomeReferenced(pLocal13))
                    pLocal13->Unload();
                if (((Object_1410A9320_1*)pArg2)->n7C == 2)
                {
                    void* pLocal14 = ((Object_1410A9320_1*)pArg2)->p48->p08->p90;
                    void* pLocal15 = ((Object_1410A9320_1*)pArg2)->p98;
                    Object_1410A9320_8 tLocal16;
                    Object_1410A9320_9 tLocal17;
                    tLocal17 = *(Object_1410A9320_9*)sub_0000000141100230(&tLocal16, &pLocal15, &pLocal14);
                    Object_1410A9320_9 tLocal18;
                    tLocal18 = tLocal17;
                    void* pLocal19 = sub_0000000141128720(&pArg1->n2B0);
                    void* pLocal20 = sub_0000000141124B80(&pArg1->n2B0);
                    Object_1410A9320_9 tLocal21;
                    tLocal21 = tLocal18;
                    bool bLocal22 = sub_00000001410DAB70(pLocal20, pLocal19, &tLocal21);
                    if (!bLocal22)
                    {
                        void* pLocal23 = pLocal7;
                        sub_00000001411291B0(pLocal23, &pLocal14);
                    }
                }
            }
        }
    }
    else
        LogWrite((char const*)"LevelTranslationLayer", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xF45, (char const*)"Trying to remove a translated from a level that's not active");
    sub_000000014033AAB0(&tLocal1);
}
