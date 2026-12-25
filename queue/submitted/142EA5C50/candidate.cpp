// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct DecalManager;
struct Object_14038F8F0;
struct Object_142EA5C50;
struct Object_142EA5C50_1;
struct Object_142EA5C50_2;
struct Object_142EA5C50_3;
struct Object_142EA5C50_4;
struct Object_142EA5C50_5;
struct Object_142EA5C50_5
{
    char _unk0x00[0x20];
};
struct Object_142EA5C50_4
{
    Object_142EA5C50_5 t00;                 // 0x00
};
struct Object_142EA5C50_3
{
    void* _unk0x00[6];
};
struct Object_142EA5C50_2
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* _unk0x20[1];
};
struct Object_142EA5C50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x97];
    int n2C0;                               // 0x2C0
    float f2C4;                             // 0x2C4
    int n2C8;                               // 0x2C8
    float f2CC;                             // 0x2CC
};
struct Object_142EA5C50
{
    Object_142EA5C50_5 t00;                 // 0x00
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    int nC0;                                // 0xC0
    float fC4;                              // 0xC4
    int nC8;                                // 0xC8
    float fCC;                              // 0xCC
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
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142EA5C50
bool sub_0000000142EA5C50(void* pArg1, int nArg2, Object_142EA5C50_1* pArg3, Object_142EA5C50* pArg4)
{
    sub_0000000140F82630(&pArg4->n28, &pArg3->n228);
    if (sub_00000001403975D0(&pArg4->n28))
    {
        LogWrite((char const*)"TerrainDecalComponent", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp", 122, (char const*)"Decal with no terrain layer");
        return false;
    }
    Object_142EA5C50_2 tLocal1;
    sub_0000000142EA2800(&tLocal1);
    tLocal1.n00 |= 1;
    tLocal1.n00 |= 2;
    tLocal1.n00 |= 4;
    tLocal1.n00 |= 8;
    tLocal1.n00 |= 16;
    tLocal1.n00 |= 64;
    tLocal1.p08 = sub_000000014033DC20(&pArg3->n00);
    tLocal1.p10 = sub_000000014033DC20(&pArg3->nB8);
    tLocal1.p18 = sub_000000014033DC20(&pArg3->n170);
    DecalManager* pLocal2 = (DecalManager*)sub_000000014038F8F0((Object_14038F8F0*)GetInstance());
    Object_142EA5C50_3 tLocal3;
    pLocal2->Alloc(&tLocal3, &tLocal1);
    void** pLocal4 = (void**)sub_0000000142E9E910(sub_0000000142E92800(&tLocal3));
    Object_142EA5C50_4* pLocal5 = (Object_142EA5C50_4*)sub_0000000142E9E6A0(sub_0000000142E92800(&tLocal3));
    pArg4->p20 = *pLocal4;
    pArg4->t00 = pLocal5->t00;
    pArg4->nC0 = pArg3->n2C0;
    pArg4->fC4 = pArg3->f2C4;
    pArg4->nC8 = pArg3->n2C8;
    pArg4->fCC = pArg3->f2CC;
    return true;
}
