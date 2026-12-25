// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1431B5CB0)(void*, void*, int, int, int, void*);
struct Object_143199D70;
struct Object_1431B5CB0;
struct Object_1431B5CB0_1;
struct Object_1431B5CB0_2;
struct Object_1431B5CB0_3;
struct Object_1431B5CB0_4;
struct Object_1431B5CB0_5;
struct Object_1431B5CB0_6;
struct Object_1431B5CB0_7;
struct sub_0000000142E707A0_Record;
struct Object_1431B5CB0_7
{
    char _unk0x00[0x38];
};
struct Object_1431B5CB0_6
{
    char _unk0x00[0xF8];
    Fn_1431B5CB0 pF8;                       // 0xF8
};
struct Object_1431B5CB0_5
{
    char _unk0x00[0x38];
};
struct Object_1431B5CB0_4
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1431B5CB0_3
{
    char _unk0x00[0x38];
};
struct Object_1431B5CB0_2
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};
struct Object_1431B5CB0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x74];
    unsigned char n78;                      // 0x78
};
struct Object_1431B5CB0
{
    char _unk0x00[0x48];
    unsigned int n48;                       // 0x48
    char _unk0x4C[0x174];
    Object_1431B5CB0_7 at1C0[1];            // 0x1C0
    char _unk0x1F8[0x70];
    void* ap268[1];                         // 0x268
    char _unk0x270[0x10];
    void* ap280[1];                         // 0x280
    char _unk0x288[0x10];
    unsigned char n298;                     // 0x298
    char _unk0x299[0xF7];
    unsigned char n390;                     // 0x390
    char _unk0x391[0xF7];
    unsigned char n488;                     // 0x488
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_1431B5CB0_6** p10;               // 0x10
};

extern unsigned char g_000000014B0794D7;   // 0x000000014B0794D7
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142D9F710();   // 0x0000000142D9F710
bool sub_000000014315BC00(void*);   // 0x000000014315BC00
void* sub_0000000143178FC0(void*, int);   // 0x0000000143178FC0
int GetMaxParticleSubmeshes();   // 0x000000014317B0D0
bool sub_00000001431896B0(void*, void*, void*, void*, int);   // 0x00000001431896B0
// iblis: differs the function keeps 4 parameters
unsigned char sub_000000014318CA70(void*, void*, void*, void*);   // 0x000000014318CA70
void sub_000000014318CB20(void*, void*, unsigned char, void*, void*, void*);   // 0x000000014318CB20
void sub_0000000143197090(void*, void*);   // 0x0000000143197090
void* sub_0000000143199690(void*);   // 0x0000000143199690
void sub_00000001431997D0(void*);   // 0x00000001431997D0
void* sub_0000000143199810(void*);   // 0x0000000143199810
void* sub_0000000143199D70(Object_143199D70*, int);   // 0x0000000143199D70
void* sub_000000014319A4F0(void*);   // 0x000000014319A4F0
void* sub_000000014319A600(void*);   // 0x000000014319A600
void sub_00000001431B6970(void*, void*);   // 0x00000001431B6970
void sub_00000001431B6A90(void*, void*);   // 0x00000001431B6A90
void* sub_00000001431BAFD0(void*, void*);   // 0x00000001431BAFD0
void* sub_00000001431BB9B0(void*, void*);   // 0x00000001431BB9B0
void* sub_00000001431BBAD0(void*);   // 0x00000001431BBAD0
void* sub_00000001431BCE40(void*, int, int);   // 0x00000001431BCE40
void sub_00000001431BFCD0(void*, void*);   // 0x00000001431BFCD0

// 0x00000001431B5CB0
bool sub_00000001431B5CB0(Object_1431B5CB0* pArg1, void* pArg2, Object_1431B5CB0_1* pArg3, void* pArg4, int nArg5)
{
    bool bLocal1 = sub_00000001431896B0(pArg1, pArg2, pArg3, pArg4, nArg5);
    void* pLocal2 = &pArg3->n78;
    Object_1431B5CB0_2* pLocal3 = (Object_1431B5CB0_2*)sub_00000001431BBAD0(sub_0000000143178FC0(pLocal2, 0));
    sub_000000014318CB20(pArg1, pArg2, pLocal3->n238, &pArg1->n390, &pArg1->ap268[0], &pArg1->ap280[0]);
    unsigned char nLocal4 = 0;
    if (nArg5 == 2)
    {
        do
        {
            if (!g_000000014B0794D7 && !(pArg3->n00 & 0x200))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_mesh.cpp", (void*)"PopcornMeshPolicy::AllocBuffers", 541, (void*)"(allocBuffers.m_ToGenerate.m_GeneratedInputs & Drawers::GenInput_Matrices) != 0", (void*)"(allocBuffers.m_ToGenerate.m_GeneratedInputs & Drawers::GenInput_Matrices) != 0", (void*)"(allocBuffers.m_ToGenerate.m_GeneratedInputs & Drawers::GenInput_Matrices) != 0"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B0794D7 = 1;
                }
            }
        } while (0);
        if (sub_000000014315BC00(pLocal3))
            nLocal4 = sub_000000014318CA70(pArg1, pArg2, (void*)(unsigned long long)pArg1->n48, &pArg1->n298);
    }
    sub_0000000142E707A0_Record* pLocal5 = sub_0000000142B782F0();
    if (pArg1->n488 || nLocal4)
    {
        pArg1->n488 = 0;
        sub_00000001431B6A90(pArg1, pLocal5);
        sub_00000001431B6970(pArg1, pLocal5);
        for (unsigned int nLocal6 = 0; nLocal6 < 3; ++nLocal6)
        {
            Object_1431B5CB0_3 tLocal7;
            sub_0000000143199690(&tLocal7);
            Object_143199D70* pLocal8 = (Object_143199D70*)sub_0000000142D9F710();
            sub_0000000143197090(&tLocal7, &((Object_1431B5CB0_4*)sub_0000000143199810(sub_0000000143199D70(pLocal8, nLocal6)))->n38);
            for (unsigned int nLocal9 = 0; nLocal9 < GetMaxParticleSubmeshes(); ++nLocal9)
            {
                Object_1431B5CB0_5 tLocal10;
                sub_00000001431BAFD0(&tLocal10, &tLocal7);
                if (nLocal4)
                {
                    void* pLocal11 = &pArg1->n298;
                    void* pLocal12 = sub_00000001431BCE40(pLocal11, nLocal6, nLocal9);
                    sub_00000001431BFCD0(&tLocal10, &pLocal12);
                }
                Object_1431B5CB0_6** pLocal13 = pLocal5->p10;
                Fn_1431B5CB0 pLocal14 = (*pLocal5->p10)->pF8;
                void* pLocal15 = sub_000000014319A4F0(&tLocal10);
                int nLocal16 = (int)sub_000000014319A600(&tLocal10);
                Object_1431B5CB0_7* pLocal17 = &pArg1->at1C0[(int)nLocal6];
                void* pLocal18 = *(void**)sub_00000001431BB9B0(pLocal17, (void*)(unsigned long long)nLocal9);
                pLocal14(pLocal13, pLocal18, 0, 0, nLocal16, pLocal15);
                sub_00000001431997D0(&tLocal10);
            }
            sub_00000001431997D0(&tLocal7);
        }
    }
    return bLocal1;
}
