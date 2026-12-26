// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C1D70;
struct sub_0000000143171FA0_Object;
struct Object_1431C22A0;
struct Object_1414C1D70
{
    Object_1414C1D70(void*);   // 0x00000001414C1D70
    Object_1414C1D70(const Object_1414C1D70&);
    void* _unk0x00[1];
};
struct Object_1431C22A0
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
    char _unk0x259[0x7];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x2F];
    unsigned char n290;                 // 0x290
};

struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void* sub_000000014305CA10(void*, void*);   // 0x000000014305CA10
void* sub_0000000143171FA0(sub_0000000143171FA0_Object*, unsigned char, void*, int, int);   // 0x0000000143171FA0
// iblis: differs a number is passed, not true or false
namespace PopcornMaterialCacheEntry { 
void* LoadTexture(void*, void*, Object_1414C1D70);   // 0x0000000143172120
// iblis: differs an object is passed by value
}
bool sub_00000001431C61A0(void*, unsigned short);   // 0x00000001431C61A0

// 0x00000001431C22A0
void sub_00000001431C22A0(void* pArg1, Object_1431C22A0* pArg2, void* pArg3)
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
    void* pLocal8;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal8, Object_1414C1D70(&pArg2->n260));
    void* pLocal9;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal9, Object_1414C1D70(&pArg2->n290));
    unsigned char nLocal10 = (unsigned char)sub_00000001431C61A0(pArg2, 64);
    unsigned char nLocal11 = (unsigned char)sub_00000001431C61A0(pArg2, 128);
    unsigned char nLocal12 = (unsigned char)sub_00000001431C61A0(pArg2, 256);
    unsigned char nLocal13 = (unsigned char)sub_00000001431C61A0(pArg2, 8);
    unsigned char nLocal14 = (unsigned char)sub_00000001431C61A0(pArg2, 16);
    unsigned char nLocal15 = (unsigned char)sub_00000001431C61A0(pArg2, 0x2000);
    unsigned char nLocal16 = (unsigned char)sub_00000001431C61A0(pArg2, 32);
    int nLocal17 = 0;
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal17, 0, 0);
    if (nLocal15)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)10), &pLocal9);
        sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal17, 1, 0);
        sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal17, 2, 0);
    }
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, 0), &pLocal1);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)1), &pLocal2);
    if (nLocal10 || nLocal11)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)2), &pLocal3);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)3), &pLocal4);
    }
    if (nLocal12)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)4), &pLocal5);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)5), &pLocal6);
    }
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 45, &nLocal17, 3, 0);
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 45, &nLocal17, 4, 0);
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal17, 5, 0);
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal17, 6, 0);
    if (nLocal13 || nLocal14)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)6), &pLocal7);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)7), &pLocal8);
    }
    if (nLocal16) {}
    ((Temp_1410668D0*)(&pLocal9))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal8))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal7))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal6))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal5))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal4))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal3))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal2))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal1))->Temp_1410668D0::~Temp_1410668D0();
}
