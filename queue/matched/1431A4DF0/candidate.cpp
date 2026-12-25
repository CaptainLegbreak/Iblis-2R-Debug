// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C1D70;
struct sub_0000000143171FA0_Object;
struct Object_1431A4DF0;
struct Object_1414C1D70
{
    Object_1414C1D70(void*);   // 0x00000001414C1D70
    Object_1414C1D70(const Object_1414C1D70&);
    void* _unk0x00[1];
};
struct Object_1431A4DF0
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                 // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                 // 0x260
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void* sub_000000014305CA10(void*, void*);   // 0x000000014305CA10
void* sub_0000000143171FA0(sub_0000000143171FA0_Object*, unsigned char, void*, int, int);   // 0x0000000143171FA0
// iblis: differs a number is passed, not true or false
namespace PopcornMaterialCacheEntry { 
void LoadTexture(void*, void*, Object_1414C1D70);   // 0x0000000143172120
// iblis: differs an object is passed by value
}
bool sub_00000001431A74B0(void*, unsigned short);   // 0x00000001431A74B0

// 0x00000001431A4DF0
void sub_00000001431A4DF0(void* pArg1, Object_1431A4DF0* pArg2, void* pArg3)
{
    void* pLocal1;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal1, Object_1414C1D70(&pArg2->n218));
    void* pLocal2;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal2, Object_1414C1D70(&pArg2->n220));
    void* pLocal3;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal3, Object_1414C1D70(&pArg2->n228));
    void* pLocal4;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal4, Object_1414C1D70(&pArg2->n208));
    void* pLocal5;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal5, Object_1414C1D70(&pArg2->n238));
    void* pLocal6;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal6, Object_1414C1D70(&pArg2->n240));
    void* pLocal7;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal7, Object_1414C1D70(&pArg2->n248));
    void* pLocal8;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal8, Object_1414C1D70(&pArg2->n250));
    void* pLocal9;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal9, Object_1414C1D70(&pArg2->n260));
    unsigned char nLocal10 = (unsigned char)sub_00000001431A74B0(pArg2, 512);
    unsigned char nLocal11 = (unsigned char)sub_00000001431A74B0(pArg2, 16);
    unsigned char nLocal12 = (unsigned char)sub_00000001431A74B0(pArg2, 4);
    unsigned char nLocal13 = (unsigned char)sub_00000001431A74B0(pArg2, 0x400);
    int nLocal14 = 0;
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal14, 0, 0);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, 0), &pLocal5);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)1), &pLocal6);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)2), &pLocal8);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)3), &pLocal7);
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal14, 1, 0);
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal14, 2, 0);
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 45, &nLocal14, 3, 0);
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 45, &nLocal14, 4, 0);
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal14, 5, 0);
    sub_0000000143171FA0((sub_0000000143171FA0_Object*)pArg1, 56, &nLocal14, 6, 0);
    if (nLocal13)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)4), &pLocal9);
    }
    if (nLocal11 || nLocal10)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)5), &pLocal1);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)6), &pLocal2);
    }
    if (nLocal12 || nLocal10)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)7), &pLocal3);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)8), &pLocal4);
    }
    sub_00000001410668D0(&pLocal9);
    sub_00000001410668D0(&pLocal8);
    sub_00000001410668D0(&pLocal7);
    sub_00000001410668D0(&pLocal6);
    sub_00000001410668D0(&pLocal5);
    sub_00000001410668D0(&pLocal4);
    sub_00000001410668D0(&pLocal3);
    sub_00000001410668D0(&pLocal2);
    sub_00000001410668D0(&pLocal1);
}
