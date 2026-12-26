// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C1D70;
struct Object_1431C30E0;
struct Object_1431C30E0_1;
struct Object_1414C1D70
{
    Object_1414C1D70(void*);   // 0x00000001414C1D70
    Object_1414C1D70(const Object_1414C1D70&);
    void* _unk0x00[1];
};
struct Object_1431C30E0
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                 // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x7];
    unsigned char n258;                 // 0x258
};
struct Object_1431C30E0_1
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
};

struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void* sub_000000014305CA10(void*, void*);   // 0x000000014305CA10
void sub_0000000143172060(void*, void*, unsigned char, void*, int, int);   // 0x0000000143172060
namespace PopcornMaterialCacheEntry { 
void* LoadTexture(void*, void*, Object_1414C1D70);   // 0x0000000143172120
// iblis: differs an object is passed by value
}
bool sub_00000001431C61A0(void*, unsigned short);   // 0x00000001431C61A0

// 0x00000001431C30E0
void sub_00000001431C30E0(Object_1431C30E0_1* pArg1, Object_1431C30E0* pArg2, void* pArg3)
{
    void* pLocal1;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal1, Object_1414C1D70(&pArg2->n208));
    void* pLocal2;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal2, Object_1414C1D70(&pArg2->n218));
    void* pLocal3;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal3, Object_1414C1D70(&pArg2->n228));
    void* pLocal4;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal4, Object_1414C1D70(&pArg2->n238));
    void* pLocal5;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal5, Object_1414C1D70(&pArg2->n248));
    void* pLocal6;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal6, Object_1414C1D70(&pArg2->n250));
    void* pLocal7;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal7, Object_1414C1D70(&pArg2->n258));
    unsigned char nLocal8 = (unsigned char)sub_00000001431C61A0(pArg2, 64);
    unsigned char nLocal9 = (unsigned char)sub_00000001431C61A0(pArg2, 128);
    unsigned char nLocal10 = (unsigned char)sub_00000001431C61A0(pArg2, 256);
    unsigned char nLocal11 = (unsigned char)sub_00000001431C61A0(pArg2, 8);
    unsigned char nLocal12 = (unsigned char)sub_00000001431C61A0(pArg2, 32);
    int nLocal13 = 0;
    sub_0000000143172060(pArg1, &pArg1->n158, 56, &nLocal13, 0, 0);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, 0), &pLocal1);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)1), &pLocal2);
    if (nLocal8 || nLocal9)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)2), &pLocal3);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)3), &pLocal4);
    }
    if (nLocal10)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)4), &pLocal5);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)5), &pLocal6);
    }
    sub_0000000143172060(pArg1, &pArg1->n158, 45, &nLocal13, 1, 0);
    sub_0000000143172060(pArg1, &pArg1->n158, 45, &nLocal13, 2, 0);
    sub_0000000143172060(pArg1, &pArg1->n158, 56, &nLocal13, 3, 0);
    sub_0000000143172060(pArg1, &pArg1->n158, 56, &nLocal13, 4, 0);
    if (nLocal11)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)6), &pLocal7);
    }
    if (nLocal12) {}
    ((Temp_1410668D0*)(&pLocal7))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal6))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal5))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal4))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal3))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal2))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal1))->Temp_1410668D0::~Temp_1410668D0();
}
