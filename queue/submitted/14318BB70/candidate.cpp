// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EED1C0;
struct Object_14318BB70;
struct Object_14318BB70_1;
struct Object_14318BB70_2;
struct Object_14318BB70_3;
struct Object_14318BB70_4;
struct Object_14318BB70_5;
struct Object_14318BB70_6;
struct Object_14318BB70_7;
struct Object_14318BB70_8;
struct Object_14318BB70
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14318BB70_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14318BB70_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct alignas(8) Object_14318BB70_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xB];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0xB];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xB];
    unsigned char n64;                  // 0x64
    char _unk0x65[0xB];
};
struct Object_14318BB70_4
{
    int _unk0x00[3];
};
struct Object_14318BB70_5
{
    float f00;                          // 0x00
};
struct Object_14318BB70_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_14318BB70_7
{
    float f00;                          // 0x00
};
struct Object_14318BB70_8
{
    float f00;                          // 0x00
};

void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_00000001414E6780(void*, void*, void*, int);   // 0x00000001414E6780
void* sub_0000000141A7AB70(void*);   // 0x0000000141A7AB70
void* sub_0000000141A7AB90(void*);   // 0x0000000141A7AB90
void* sub_0000000141A7ABB0(void*);   // 0x0000000141A7ABB0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142EED1C0(Object_142EED1C0*);   // 0x0000000142EED1C0

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014318BB70
void sub_000000014318BB70(Object_14318BB70_2* pArg1, void* pArg2, Object_14318BB70* pArg3, Object_14318BB70_1* pArg4)
{
    if (sub_0000000142EED1C0((Object_142EED1C0*)sub_00000001413AF190()) && pArg3->p08 && pArg4->p08)
    {
        void* pLocal1 = pArg3->p08;
        void* pLocal2 = pArg4->p08;
        void* pLocal3;
        if (pArg1->n58)
        {
            pLocal3 = (void*)4;
        }
        else
        {
            pLocal3 = (void*)2;
        }
        int nLocal4 = *(int*)((char*)&pLocal3 + 0);
        unsigned int nLocal5 = 0;
        for (; nLocal5 < pArg3->n00 / (unsigned int)nLocal4; nLocal5 += 3)
        {
            unsigned short nLocal6 = ((unsigned short*)pLocal1)[nLocal5];
            unsigned short nLocal7 = ((unsigned short*)pLocal1)[nLocal5 + 1];
            unsigned short nLocal8 = ((unsigned short*)pLocal1)[nLocal5 + 2];
            Object_14318BB70_3 tLocal9;
            tLocal9.f00 = 1.0f;
            tLocal9.f04 = 1.0f;
            tLocal9.f08 = 1.0f;
            *(Object_14318BB70_4*)(&tLocal9.n64) = *(Object_14318BB70_4*)(&tLocal9);
            tLocal9.f10 = ((Object_14318BB70_5*)sub_0000000141A7AB70(&((Object_14318BB70_6*)pLocal2)[(unsigned int)nLocal6].n00))->f00;
            tLocal9.f14 = ((Object_14318BB70_7*)sub_0000000141A7AB90(&((Object_14318BB70_6*)pLocal2)[(unsigned int)nLocal6].n00))->f00;
            tLocal9.f18 = ((Object_14318BB70_8*)sub_0000000141A7ABB0(&((Object_14318BB70_6*)pLocal2)[(unsigned int)nLocal6].n00))->f00;
            *(Object_14318BB70_4*)(&tLocal9.n40) = *(Object_14318BB70_4*)(&tLocal9.f10);
            tLocal9.f20 = ((Object_14318BB70_5*)sub_0000000141A7AB70(&((Object_14318BB70_6*)pLocal2)[(unsigned int)nLocal7].n00))->f00;
            tLocal9.f24 = ((Object_14318BB70_7*)sub_0000000141A7AB90(&((Object_14318BB70_6*)pLocal2)[(unsigned int)nLocal7].n00))->f00;
            tLocal9.f28 = ((Object_14318BB70_8*)sub_0000000141A7ABB0(&((Object_14318BB70_6*)pLocal2)[(unsigned int)nLocal7].n00))->f00;
            *(Object_14318BB70_4*)(&tLocal9.n4C) = *(Object_14318BB70_4*)(&tLocal9.f20);
            tLocal9.f30 = ((Object_14318BB70_5*)sub_0000000141A7AB70(&((Object_14318BB70_6*)pLocal2)[(unsigned int)nLocal8].n00))->f00;
            tLocal9.f34 = ((Object_14318BB70_7*)sub_0000000141A7AB90(&((Object_14318BB70_6*)pLocal2)[(unsigned int)nLocal8].n00))->f00;
            tLocal9.f38 = ((Object_14318BB70_8*)sub_0000000141A7ABB0(&((Object_14318BB70_6*)pLocal2)[(unsigned int)nLocal8].n00))->f00;
            *(Object_14318BB70_4*)(&tLocal9.n58) = *(Object_14318BB70_4*)(&tLocal9.f30);
            void* pLocal10 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal10, g_000000014826EF50, &tLocal9.n40, 0);
        }
    }
}
