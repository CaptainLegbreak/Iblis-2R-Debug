// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct DecalManager;
struct Object_14038F8F0;
struct Object_142EA6A80;
struct Object_142EA6A80_1;
struct Object_142EA6A80_2;
struct Object_142EA6A80_3;
struct Object_142EA6A80_4;
struct Object_142EA6A80_5;
struct Object_142EA6A80_5
{
    char _unk0x00[0x20];
};
struct Object_142EA6A80_4
{
    Object_142EA6A80_5 t00;                 // 0x00
};
struct Object_142EA6A80_3
{
    void* _unk0x00[5];
};
struct Object_142EA6A80_2
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    void* p10;                              // 0x10
    void* _unk0x18[2];
};
struct Object_142EA6A80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    float f15C;                             // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    int n168;                               // 0x168
};
struct Object_142EA6A80
{
    Object_142EA6A80_5 t00;                 // 0x00
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xB];
    unsigned char nCC;                      // 0xCC
    char _unk0xCD[0xB];
    int nD8;                                // 0xD8
};
struct Object_14038F8F0
{
    unsigned char n00;                      // 0x00
};
struct DecalManager
{
    void* Alloc(void*, void*);   // 0x0000000142D4B8F0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014038F8F0(Object_14038F8F0*);   // 0x000000014038F8F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140F82630(void*, void*);   // 0x0000000140F82630
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142E92800(void*);   // 0x0000000142E92800
void* sub_0000000142E9E6A0(void*);   // 0x0000000142E9E6A0
void* sub_0000000142E9E910(void*);   // 0x0000000142E9E910
void* sub_0000000142EA2800(void*);   // 0x0000000142EA2800
void* sub_0000000142EA43E0(void*, void*);   // 0x0000000142EA43E0
void* sub_0000000142EA4440(void*, void*);   // 0x0000000142EA4440
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142EA6A80
bool sub_0000000142EA6A80(void* pArg1, int nArg2, Object_142EA6A80_1* pArg3, Object_142EA6A80* pArg4)
{
    sub_0000000140F82630(&pArg4->n28, &pArg3->nB8);
    if (sub_00000001403975D0(&pArg4->n28))
    {
        LogWrite((char const*)"TerrainStampComponent", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp", 164, (char const*)"Stamp with no terrain biome");
        return false;
    }
    if (pArg3->n150 == -1 && pArg3->n154 == -1 && pArg3->n158 == -1)
    {
        LogWrite((char const*)"TerrainStampComponent", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp", 172, (char const*)"Stamp with no terrain layers");
        return false;
    }
    Object_142EA6A80_2 tLocal1;
    sub_0000000142EA2800(&tLocal1);
    if (pArg3->n150 != -1)
        tLocal1.n00 |= 4;
    if (pArg3->n154 != -1)
        tLocal1.n00 |= 8;
    if (pArg3->n158 != -1)
        tLocal1.n00 |= 16;
    tLocal1.p10 = sub_000000014033DC20(&pArg3->n00);
    DecalManager* pLocal2 = (DecalManager*)sub_000000014038F8F0((Object_14038F8F0*)GetInstance());
    Object_142EA6A80_3 tLocal3;
    pLocal2->Alloc(&tLocal3, &tLocal1);
    void** pLocal4 = (void**)sub_0000000142E9E910(sub_0000000142E92800(&tLocal3));
    Object_142EA6A80_4* pLocal5 = (Object_142EA6A80_4*)sub_0000000142E9E6A0(sub_0000000142E92800(&tLocal3));
    pArg4->p20 = *pLocal4;
    pArg4->t00 = pLocal5->t00;
    int nLocal6 = pArg3->n150;
    void* pLocal7 = &pArg4->nC0;
    *(int*)sub_0000000142EA43E0(pLocal7, nullptr) = nLocal6;
    int nLocal8 = pArg3->n154;
    void* pLocal9 = &pArg4->nC0;
    *(int*)sub_0000000142EA43E0(pLocal9, (void*)1) = nLocal8;
    int nLocal10 = pArg3->n158;
    void* pLocal11 = &pArg4->nC0;
    *(int*)sub_0000000142EA43E0(pLocal11, (void*)2) = nLocal10;
    float fLocal12 = pArg3->f15C;
    void* pLocal13 = &pArg4->nCC;
    *(float*)sub_0000000142EA4440(pLocal13, nullptr) = fLocal12;
    float fLocal14 = pArg3->f160;
    void* pLocal15 = &pArg4->nCC;
    *(float*)sub_0000000142EA4440(pLocal15, (void*)1) = fLocal14;
    float fLocal16 = pArg3->f164;
    void* pLocal17 = &pArg4->nCC;
    *(float*)sub_0000000142EA4440(pLocal17, (void*)2) = fLocal16;
    pArg4->nD8 = pArg3->n168;
    return true;
}
