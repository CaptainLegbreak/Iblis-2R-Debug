// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA4310;
struct Object_142FA4310_1;
struct Object_142FA4310_2;
struct Object_142FA4310_3;
struct Object_142FA4310_4;
struct Object_142FA4310_5;
struct Object_142FA4310_6;
struct Object_142FA4310_7;
struct Object_142FA4310_8;
struct Object_142FA4310_8
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FA4310_7
{
    void* _unk0x00[2];
};
struct Object_142FA4310_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    float f10;                              // 0x10
};
struct Object_142FA4310_5
{
    void* _unk0x00[2];
};
struct Object_142FA4310_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FA4310_3
{
    float f00;                              // 0x00
    char _unk0x04[0x9];
    unsigned char n0D;                      // 0x0D
};
struct Object_142FA4310_2
{
    void* _unk0x00[4];
};
struct Object_142FA4310_1
{
    void* _unk0x00[3];
};
struct Object_142FA4310
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x4F];
    Object_142FA4310_6* p1A0;               // 0x1A0
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
// iblis: differs a destructor, called for a part of the object
bool sub_000000014106B3C0(void*);   // 0x000000014106B3C0
void* sub_000000014106B460(void*);   // 0x000000014106B460
void* sub_000000014106F540(void*);   // 0x000000014106F540
bool sub_0000000142D16B90(void*, void*);   // 0x0000000142D16B90
void* sub_0000000142FA5FD0(void*, void*, void*);   // 0x0000000142FA5FD0
bool sub_0000000142FBB860(void*, void*);   // 0x0000000142FBB860
void* sub_0000000142FBC0A0(void*);   // 0x0000000142FBC0A0
void* sub_0000000142FBFE40(void*, void*);   // 0x0000000142FBFE40
void* sub_0000000142FC0310(void*, void*, void*);   // 0x0000000142FC0310
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142FA4310
void sub_0000000142FA4310(Object_142FA4310* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n150;
    Object_142FA4310_1 tLocal2;
    sub_0000000142FC0310(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n150;
    Object_142FA4310_2 tLocal4;
    if (sub_0000000142FBB860(&tLocal2, sub_0000000142FBFE40(pLocal3, &tLocal4)))
        return;
    Object_142FA4310_3* pLocal5 = (Object_142FA4310_3*)(&((Object_142FA4310_4*)sub_0000000142FBC0A0(&tLocal2))->n08);
    if (!pLocal5)
        return;
    Object_142FA4310_5 tLocal6;
    sub_0000000142FA5FD0(pArg1, &tLocal6, pLocal5);
    if (!pLocal5->n0D && sub_0000000142D16B90(&tLocal6, nullptr))
    {
        sub_0000000141066CA0(&tLocal6);
        return;
    }
    float fLocal7 = pLocal5->f00;
    if (pArg1->p1A0)
    {
        Object_142FA4310_7 tLocal8;
        sub_0000000142FA5FD0(pArg1, &tLocal8, pArg1->p1A0);
        LogWrite((char const*)"VisualData", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp", 277, (char const*)"A new event is being applied when there is one already active! Old: %s, New: %s", sub_000000014106B3C0(&tLocal8) ? sub_000000014106F540(sub_000000014106B460(&tLocal8)) : (void*)"Biome event", sub_000000014106B3C0(&tLocal6) ? sub_000000014106F540(sub_000000014106B460(&tLocal6)) : (void*)"Biome Event");
        float fLocal9 = pLocal5->f00 - pArg1->p1A0->f10;
        float fLocal10 = 0.0f;
        fLocal7 = *(float*)sub_0000000140547790(&fLocal10, &fLocal9);
        sub_0000000141066CA0(&tLocal8);
    }
    pArg1->p1A0 = (Object_142FA4310_6*)(&((Object_142FA4310_8*)sub_0000000142FBC0A0(&tLocal2))->n08);
    pArg1->p1A0->f10 = nArg3 ? 0.0f : fLocal7;
    pArg1->p1A0->n0C = 1;
    sub_0000000141066CA0(&tLocal6);
}
