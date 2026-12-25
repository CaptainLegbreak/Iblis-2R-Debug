// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct EntityContainerDefinition;
struct Object_1417A0940;
struct Object_1417A0940_1;
struct Object_1417A0940_2;
struct Object_1417A0940_3;
struct Object_1417A0940_4;
struct Object_1417A0940_5;
struct SceneDefinition;
struct Object_1417A0940_5
{
    void* _unk0x00[2];
};
struct Object_1417A0940_4
{
    void* _unk0x00[2];
};
struct Object_1417A0940_3
{
    char _unk0x00;
};
struct Object_1417A0940_2
{
    void* _unk0x00[2];
};
struct Object_1417A0940_1
{
    void* _unk0x00[2];
};
struct Object_1417A0940
{
    void* _unk0x00[2];
};
struct SceneDefinition
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};
struct EntityContainerDefinition
{
    void AddInstance(void*, void*, void*, int);   // 0x00000001416FE8D0
};

extern char g_0000000145FDFE48[];   // 0x0000000145FDFE48
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_0000000141062C60(void*, void*);   // 0x0000000141062C60
void sub_0000000141066B60(void*);   // 0x0000000141066B60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void* sub_000000014106F540(void*);   // 0x000000014106F540
void sub_00000001417A0210(void*, void*, unsigned char, void*);   // 0x00000001417A0210
void* sub_00000001417A3C00(void*, void*, void*);   // 0x00000001417A3C00
void* sub_00000001417A3E00(void*);   // 0x00000001417A3E00
void* sub_00000001417A8170(void*, void*, void*, void*, void*);   // 0x00000001417A8170
void* sub_00000001417A8410(void*);   // 0x00000001417A8410
void* sub_00000001417AFA70(void*, void*);   // 0x00000001417AFA70

// 0x00000001417A0940
void* PlaceInstance(SceneDefinition* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_1417A0940 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FDFE48, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014106F540(pArg1));
    void* pLocal3 = sub_000000014106F540(pArg1);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    void* pLocal4 = &pArg1->n178;
    Object_1417A0940_1 tLocal5;
    Object_1417A0940_2 tLocal6;
    sub_00000001417A8170(&tLocal6, sub_00000001417A8410(sub_00000001417AFA70(pLocal4, &tLocal5)), &pArg3, pArg4, &pArg6);
    sub_0000000141066B60(&tLocal5);
    Object_1417A0940_3 tLocal7 = {};
    unsigned char nLocal8;
    sub_0000000140947140(&nLocal8, sub_000000014106F540(pArg1), (void*)"SceneInstance");
    void* pLocal9 = sub_00000001417A3E00(&tLocal7);
    Object_1417A0940_4 tLocal10;
    Object_1417A0940_4* pLocal11 = &tLocal10;
    void* pLocal12 = sub_00000001417A3C00(pLocal11, &tLocal6, nullptr);
    ((EntityContainerDefinition*)pArg1)->AddInstance(pLocal12, pLocal9, nullptr, 0);
    Object_1417A0940_5 tLocal13;
    Object_1417A0940_5* pLocal14 = &tLocal13;
    sub_00000001417A0210(pArg1, &tLocal6, 1, sub_0000000140600FA0(pLocal14, pArg7));
    sub_0000000141062C60(pArg2, &tLocal6);
    sub_0000000140948F80(&nLocal8);
    sub_0000000141066BA0(&tLocal6);
    EndScope(&tLocal1);
    sub_00000001404B6510(pArg7);
    return pArg2;
}
