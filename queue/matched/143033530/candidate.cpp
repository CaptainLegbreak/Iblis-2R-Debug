// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_143033530;
struct Object_143033530_1;
struct Object_143033530_2;
struct Object_143033530_3;
struct Object_143033530_4;
struct Object_143068CA0;
struct TextureCache;
struct Object_143033530_4
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
#pragma pack(push, 1)
struct Object_143033530_3
{
    char _unk0x00[0x14];
    char** p14;                             // 0x14
};
#pragma pack(pop)
struct Object_143033530_2
{
    void* _unk0x00[2];
};
struct Object_143033530_1
{
    void* p00;                              // 0x00
    Object_143033530_3* p08;                // 0x08
};
#pragma pack(push, 1)
struct Object_143033530
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    Object_143033530_1* p0C;                // 0x0C
};
#pragma pack(pop)
struct TextureCache
{
    void* FindOrLoadTexture(void*, void*);   // 0x0000000142D775A0
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014038F960();   // 0x000000014038F960
void sub_00000001410668D0(void*);   // 0x00000001410668D0
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(void*);   // 0x000000014106F7E0
void* sub_0000000142B5BD60(void*);   // 0x0000000142B5BD60
void* sub_0000000142EFF190(void*);   // 0x0000000142EFF190
void* sub_0000000142EFF450(void*);   // 0x0000000142EFF450
void* sub_00000001430557B0(void*, void*, void*);   // 0x00000001430557B0
void* sub_00000001430568B0(void*, void*);   // 0x00000001430568B0
void* sub_000000014305C8B0(void*, void*);   // 0x000000014305C8B0
void* sub_000000014305CA10(void*, void*);   // 0x000000014305CA10
void sub_0000000143068B70(void*, void*);   // 0x0000000143068B70
void* sub_0000000143068CA0(Object_143068CA0*);   // 0x0000000143068CA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143033530
bool sub_0000000143033530(Object_143033530* pArg1, Object_143068CA0* pArg2, void* pArg3)
{
    bool bLocal1 = true;
    void* pLocal2 = (void*)"data/hd/global/textures/black4x4_alb.texture";
    int nLocal3 = 0;
    Object_143068CA0* pLocal4 = pArg2;
    void** pLocal5 = (void**)sub_0000000142EFF190(pLocal4);
    for (void** pLocal6 = (void**)sub_0000000142EFF450(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        void* pLocal7;
        if (pLocal7 = *pLocal5)
            ++nLocal3;
    }
    if (pArg1->n08 != nLocal3)
    {
        LogWrite((char const*)"Mesh", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 96, (char const*)"%s - Looking for %d textures and we have %d from granny.", pArg1->p00, nLocal3, pArg1->n08);
        LogWrite((char const*)"Mesh", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 97, (char const*)"Looking for: ");
        Object_143068CA0* pLocal8 = pArg2;
        void** pLocal9 = (void**)sub_0000000142EFF190(pLocal8);
        for (void** pLocal10 = (void**)sub_0000000142EFF450(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            void* pLocal11 = *pLocal9;
            if (pLocal11)
                LogWrite((char const*)"Mesh", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 102, (char const*)"\t%s", pLocal11);
        }
        LogWrite((char const*)"Mesh", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 105, (char const*)"Have: ");
        for (int nLocal12 = 0; nLocal12 < pArg1->n08; ++nLocal12)
        {
            Object_143033530_1* pLocal13 = &pArg1->p0C[nLocal12];
            LogWrite((char const*)"Mesh", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 110, (char const*)"\t%s", pLocal13->p00);
        }
    }
    sub_0000000143068B70(pArg3, sub_0000000143068CA0(pArg2));
    for (int nLocal14 = 0; nLocal14 < sub_0000000140382210(sub_0000000143068CA0(pArg2)); ++nLocal14)
    {
        void* pLocal15 = *(void**)sub_000000014305C8B0(pArg2, (void*)(long long)nLocal14);
        if (!pLocal15)
            continue;
        Object_143033530_2 tLocal16;
        void* pLocal17 = *(void**)sub_00000001430568B0(&tLocal16, &pLocal15);
        void* pLocal18 = pLocal17;
        Object_143033530_1* pLocal19 = &pArg1->p0C[pArg1->n08];
        Object_143033530_1* pLocal20 = pArg1->p0C;
        Object_143033530_1* pLocal21 = (Object_143033530_1*)sub_00000001430557B0(pLocal20, pLocal19, pLocal18);
        if (pLocal21 != &pArg1->p0C[pArg1->n08])
        {
            if (!pLocal21->p08 || !pLocal21->p08->p14)
            {
                LogWrite((char const*)"Mesh", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 132, (char const*)"Found an invalid %s", pLocal21->p00);
                bLocal1 = false;
                continue;
            }
            char* pLocal22 = *pLocal21->p08->p14;
            if (!pLocal22 || !pLocal22[0])
            {
                LogWrite((char const*)"Mesh", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 140, (char const*)"Missing %s.", pLocal21->p00);
                bLocal1 = false;
                continue;
            }
            TextureCache* pLocal23 = (TextureCache*)sub_000000014038F960();
            void* pLocal24;
            void* pLocal25 = pLocal23->FindOrLoadTexture(&pLocal24, pLocal22);
            ((Object_1412CFB90*)sub_000000014305CA10(pArg3, (void*)(long long)nLocal14))->operator=(pLocal25);
            sub_00000001410668D0(&pLocal24);
        }
        else
        {
            TextureCache* pLocal26 = (TextureCache*)sub_000000014038F960();
            void* pLocal27;
            void* pLocal28 = pLocal26->FindOrLoadTexture(&pLocal27, pLocal2);
            ((Object_1412CFB90*)sub_000000014305CA10(pArg3, (void*)(long long)nLocal14))->operator=(pLocal28);
            sub_00000001410668D0(&pLocal27);
        }
    }
    for (long long nLocal29 = 0; (unsigned long long)nLocal29 < (unsigned long long)sub_0000000142B5BD60(pArg3); ++nLocal29)
    {
        if (sub_000000014106B240(sub_000000014305CA10(pArg3, (void*)nLocal29)) && !sub_000000014106F7E0(sub_000000014106B4B0(sub_000000014305CA10(pArg3, (void*)nLocal29))))
        {
            LogWrite((char const*)"Mesh", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 157, (char const*)"Failed to load %s", sub_000000014033DC20(&((Object_143033530_4*)sub_000000014106B4B0(sub_000000014305CA10(pArg3, (void*)nLocal29)))->n38));
            bLocal1 = false;
        }
    }
    return bLocal1;
}
