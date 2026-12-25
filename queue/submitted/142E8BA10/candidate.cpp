// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_1413AE240;
struct Object_142E8BA10;
struct Object_142E8BA10_1;
struct Object_142E8BA10_2;
struct Object_142E8BA10_3;
struct Object_142E8BA10_4;
struct Object_142E8BA10_5;
struct Object_142E8BA10_6;
struct TextureCache;
struct Object_142E8BA10_6
{
    void* _unk0x00[2];
};
struct Object_142E8BA10_5
{
    char _unk0x00[0x10];
};
struct Object_142E8BA10_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142E8BA10_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142E8BA10_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142E8BA10_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142E8BA10
{
    char _unk0x00[0x30];
    Object_142E8BA10_5 t30;                 // 0x30
    char _unk0x40[0x14];
    float f54;                              // 0x54
    float f58;                              // 0x58
    float f5C;                              // 0x5C
    float f60;                              // 0x60
    char _unk0x64[0xAC];
    unsigned char n110;                     // 0x110
    char _unk0x111[0xB7];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};
struct TextureCache
{
    void* FindOrLoadTexture(void*, void*);   // 0x0000000142D775A0
};
struct Object_1413AE240
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000147A9D45B[];   // 0x0000000147A9D45B
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_000000014038F960();   // 0x000000014038F960
unsigned char sub_0000000141031310(void*, void*, void**, int);   // 0x0000000141031310
void sub_0000000141035170(void*);   // 0x0000000141035170
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001411AC250(void*, void*, void*, int, void*);   // 0x00000001411AC250
void* sub_00000001412AECF0(void*, void*);   // 0x00000001412AECF0
void* sub_00000001412CFCB0(void*, void*);   // 0x00000001412CFCB0
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
void* sub_0000000142B58980(void*);   // 0x0000000142B58980
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142B840C0(void*, void*);   // 0x0000000142B840C0
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0
void* sub_0000000142E96C40(void*, int, void*, void*);   // 0x0000000142E96C40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_000000014402EF20(void*, void*, void*, void*, void*);   // 0x000000014402EF20

// 0x0000000142E8BA10
void sub_0000000142E8BA10(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_142E8BA10* pLocal3 = (Object_142E8BA10*)sub_0000000142E96C40(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    TextureCache* pLocal4 = (TextureCache*)sub_000000014038F960();
    void* pLocal5 = sub_000000014033DC20(&pLocal3->n110);
    void* pLocal6;
    ((Object_1412CFB90*)(&pLocal3->n1C8))->operator=(pLocal4->FindOrLoadTexture(&pLocal6, pLocal5));
    sub_00000001410668D0(&pLocal6);
    if (!sub_0000000142CC32B0(sub_000000014106B4B0(&pLocal3->n1C8)))
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp", 487, (char const*)"Unable to load grading lut: %s. Falling back to generated default.", sub_000000014033DC20(&pLocal3->n110));
        unsigned char* pLocal7 = GetInstance();
        void* pLocal8 = sub_0000000142B58980(&pLocal3->n1C8);
        sub_0000000142B840C0(pLocal7, pLocal8);
    }
    void* pLocal9 = g_0000000147A9D45B;
    if (sub_0000000141031310(pArg4, (void*)"screenspaceVfx", &pLocal9, 0) && !bcIsStrNullOrEmpty((char*)pLocal9))
    {
        void* pLocal10 = sub_00000001413AE240((Object_1413AE240*)GetInstance());
        void* pLocal11 = pLocal9;
        void* pLocal12;
        sub_00000001412CFCB0(&pLocal3->n1E0, sub_00000001411AC250(pLocal10, &pLocal12, pLocal11, 1, nullptr));
        sub_00000001410932A0(&pLocal12);
    }
    else
    {
        void* pLocal13;
        sub_00000001412AECF0(&pLocal13, nullptr);
        sub_00000001412CFCB0(&pLocal3->n1E0, &pLocal13);
        sub_00000001410932A0(&pLocal13);
    }
    Object_142E8BA10_1 tLocal14;
    tLocal14.f00 = 1.0f;
    tLocal14.f04 = 1.0f;
    Object_142E8BA10_2 tLocal15;
    tLocal15.f00 = pLocal3->f5C;
    tLocal15.f04 = pLocal3->f60;
    Object_142E8BA10_3 tLocal16;
    tLocal16.f00 = pLocal3->f54;
    tLocal16.f04 = pLocal3->f58;
    Object_142E8BA10_4 tLocal17;
    tLocal17.f00 = 0.0f;
    tLocal17.f04 = 0.0f;
    Object_142E8BA10_5 tLocal18;
    Object_142E8BA10_6 tLocal19;
    tLocal18 = *(Object_142E8BA10_5*)sub_000000014402EF20(&tLocal19, &tLocal17, &tLocal16, &tLocal15, &tLocal14);
    pLocal3->t30 = tLocal18;
    sub_0000000141035170(pArg4);
}
