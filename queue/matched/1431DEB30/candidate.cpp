// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1431DEB30)(void*, void*, int, int, int, void*);
struct Object_143199D70;
struct Object_1431DEB30;
struct Object_1431DEB30_1;
struct Object_1431DEB30_2;
struct Object_1431DEB30_3;
struct Object_1431DEB30_4;
struct Object_1431DEB30_5;
struct Object_1431DEB30_6;
struct sub_0000000142E707A0_Record;
struct Object_1431DEB30_6
{
    char _unk0x00[0x38];
};
struct Object_1431DEB30_5
{
    char _unk0x00[0xF8];
    Fn_1431DEB30 pF8;                       // 0xF8
};
struct Object_1431DEB30_4
{
    char _unk0x00[0x38];
};
struct Object_1431DEB30_3
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1431DEB30_2
{
    char _unk0x00[0x38];
};
struct Object_1431DEB30_1
{
    int n00;                                // 0x00
    char _unk0x04[0x74];
    unsigned char n78;                      // 0x78
};
struct Object_1431DEB30
{
    char _unk0x00[0x48];
    unsigned int n48;                       // 0x48
    char _unk0x4C[0x174];
    void* ap1C0[1];                         // 0x1C0
    char _unk0x1C8[0x10];
    Object_1431DEB30_6 at1D8[1];            // 0x1D8
    char _unk0x210[0x70];
    unsigned char n280;                     // 0x280
    char _unk0x281[0xF7];
    unsigned char n378;                     // 0x378
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_1431DEB30_5** p10;               // 0x10
};

extern unsigned char g_000000014B079614;   // 0x000000014B079614
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142D9F710();   // 0x0000000142D9F710
bool sub_000000014315BC00(void*);   // 0x000000014315BC00
void* sub_0000000143178FC0(void*, int);   // 0x0000000143178FC0
int GetMaxParticleSubmeshes();   // 0x000000014317B0D0
bool sub_00000001431896B0(void*, void*, void*, void*, int);   // 0x00000001431896B0
// iblis: differs the function keeps 4 parameters
unsigned char sub_000000014318CA70(void*, void*, void*, void*);   // 0x000000014318CA70
void sub_0000000143197090(void*, void*);   // 0x0000000143197090
void* sub_0000000143199690(void*);   // 0x0000000143199690
void sub_00000001431997D0(void*);   // 0x00000001431997D0
void* sub_0000000143199810(void*);   // 0x0000000143199810
void* sub_0000000143199D70(Object_143199D70*, int);   // 0x0000000143199D70
void* sub_000000014319A4F0(void*);   // 0x000000014319A4F0
void* sub_000000014319A600(void*);   // 0x000000014319A600
void* sub_00000001431BAFD0(void*, void*);   // 0x00000001431BAFD0
void* sub_00000001431BB9B0(void*, void*);   // 0x00000001431BB9B0
void* sub_00000001431BBAD0(void*);   // 0x00000001431BBAD0
void* sub_00000001431BCE40(void*, int, int);   // 0x00000001431BCE40
void sub_00000001431BFCD0(void*, void*);   // 0x00000001431BFCD0

// 0x00000001431DEB30
bool sub_00000001431DEB30(Object_1431DEB30* pArg1, void* pArg2, Object_1431DEB30_1* pArg3, void* pArg4, int nArg5)
{
    bool bLocal1 = sub_00000001431896B0(pArg1, pArg2, pArg3, pArg4, nArg5);
    void* pLocal2 = &pArg3->n78;
    void* pLocal3 = sub_00000001431BBAD0(sub_0000000143178FC0(pLocal2, 0));
    unsigned char nLocal4 = 0;
    if (nArg5 == 2)
    {
        do
        {
            if (!g_000000014B079614 && !(pArg3->n00 & 0x200))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil_policy.cpp", (void*)"PopcornStencilPolicy::AllocBuffers", 101, (void*)"(allocBuffers.m_ToGenerate.m_GeneratedInputs & Drawers::GenInput_Matrices) != 0", (void*)"(allocBuffers.m_ToGenerate.m_GeneratedInputs & Drawers::GenInput_Matrices) != 0", (void*)"(allocBuffers.m_ToGenerate.m_GeneratedInputs & Drawers::GenInput_Matrices) != 0"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B079614 = 1;
                }
            }
        } while (0);
        if (sub_000000014315BC00(pLocal3))
            nLocal4 = sub_000000014318CA70(pArg1, pArg2, (void*)(unsigned long long)pArg1->n48, &pArg1->n280);
    }
    if (pArg1->n378 || nLocal4)
    {
        pArg1->n378 = 0;
        for (unsigned int nLocal5 = 0; nLocal5 < 3; ++nLocal5)
        {
            Object_1431DEB30_2 tLocal6;
            sub_0000000143199690(&tLocal6);
            Object_143199D70* pLocal7 = (Object_143199D70*)sub_0000000142D9F710();
            sub_0000000143197090(&tLocal6, &((Object_1431DEB30_3*)sub_0000000143199810(sub_0000000143199D70(pLocal7, nLocal5)))->n38);
            if (nArg5 == 2)
            {
                unsigned int nLocal8 = GetMaxParticleSubmeshes();
                for (unsigned int nLocal9 = 0; nLocal9 < nLocal8; ++nLocal9)
                {
                    Object_1431DEB30_4 tLocal10;
                    sub_00000001431BAFD0(&tLocal10, &tLocal6);
                    if (sub_000000014315BC00(pLocal3))
                    {
                        void* pLocal11 = &pArg1->n280;
                        void* pLocal12 = sub_00000001431BCE40(pLocal11, nLocal5, nLocal9);
                        sub_00000001431BFCD0(&tLocal10, &pLocal12);
                    }
                    Object_1431DEB30_5** pLocal13 = sub_0000000142B782F0()->p10;
                    Fn_1431DEB30 pLocal14 = (*pLocal13)->pF8;
                    void* pLocal15 = sub_000000014319A4F0(&tLocal10);
                    int nLocal16 = (int)sub_000000014319A600(&tLocal10);
                    Object_1431DEB30_6* pLocal17 = &pArg1->at1D8[(int)nLocal5];
                    void* pLocal18 = *(void**)sub_00000001431BB9B0(pLocal17, (void*)(unsigned long long)nLocal9);
                    pLocal14(pLocal13, pLocal18, 0, 0, nLocal16, pLocal15);
                    sub_00000001431997D0(&tLocal10);
                }
            }
            Object_1431DEB30_5** pLocal19 = sub_0000000142B782F0()->p10;
            Fn_1431DEB30 pLocal20 = (*pLocal19)->pF8;
            void* pLocal21 = sub_000000014319A4F0(&tLocal6);
            int nLocal22 = (int)sub_000000014319A600(&tLocal6);
            void* pLocal23 = pArg1->ap1C0[(int)nLocal5];
            pLocal20(pLocal19, pLocal23, 0, 0, nLocal22, pLocal21);
            sub_00000001431997D0(&tLocal6);
        }
    }
    return bLocal1;
}
