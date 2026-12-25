// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PhysicsManager;
struct Object_1414A4180;
struct Object_1414A4180_1;
struct Object_1414A4180_2;
struct Object_1414B6830;
struct Object_1414C2710;
struct PopcornManager;
struct Object_1414A4180_2
{
    char _unk0x00[0x50];
};
struct Object_1414A4180_1
{
    char _unk0x00[0x1420];
};
struct Object_1414A4180
{
    void* _unk0x00[2];
};
struct D2PhysicsManager
{
    short an00[1];                          // 0x00
    char _unk0x02[0x136];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x168F];
    unsigned char n17E0;                    // 0x17E0
};
struct Object_1414C2710
{
    char _unk0x00[0x10];
};

extern char g_0000000145F587D0[];   // 0x0000000145F587D0
extern int g_0000000149A08C70;   // 0x0000000149A08C70
extern int g_0000000149A08C74;   // 0x0000000149A08C74
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_00000001414B6830(Object_1414B6830*, void*);   // 0x00000001414B6830
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void* sub_00000001414C0A60(void*);   // 0x00000001414C0A60
void* sub_00000001414C2710(Object_1414C2710*);   // 0x00000001414C2710
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void sub_00000001414C3B30(void*);   // 0x00000001414C3B30
void* sub_00000001414D2B10(void*);   // 0x00000001414D2B10
void* sub_00000001414D4EB0(void*);   // 0x00000001414D4EB0
void sub_00000001414D9A90(void*, void*);   // 0x00000001414D9A90
void sub_000000014181A1C0(unsigned short, void*);   // 0x000000014181A1C0
int sub_000000014181AFA0(unsigned short, float, int, int, unsigned char);   // 0x000000014181AFA0
void PhysicsSceneReady(PopcornManager*, unsigned char);   // 0x0000000142DA08B0

// 0x00000001414A4180
void StepWorld(D2PhysicsManager* pArg1, unsigned char nArg2, float fArg3)
{
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n138);
    Object_1414A4180 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000145F587D0, 1);
    Object_1414A4180_1 tLocal3;
    sub_00000001414C0A60(&tLocal3);
    void* pLocal4;
    sub_0000000140A26B90(&pLocal4, &pArg1->n140);
    sub_00000001414D9A90(&tLocal3, &pArg1->n150);
    sub_0000000140A26BD0(&pLocal4);
    Object_1414A4180_1* pLocal5 = &tLocal3;
    Object_1414A4180_2* pLocal6 = (Object_1414A4180_2*)sub_00000001414D2B10(pLocal5);
    for (Object_1414A4180_2* pLocal7 = (Object_1414A4180_2*)sub_00000001414D4EB0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_1414A4180_2* pLocal8 = pLocal6;
        Object_1414C2710 tLocal9;
        sub_00000001414C2710(&tLocal9);
        Object_1414A4180_2 tLocal10;
        tLocal10 = *pLocal8;
        Object_1414B6830* pLocal11 = (Object_1414B6830*)(&pArg1->n17E0);
        sub_00000001414B6830(pLocal11, &tLocal9);
        sub_000000014181A1C0(pArg1->an00[0], pLocal8);
    }
    sub_00000001414C3B30(&tLocal3);
    sub_000000014181AFA0(pArg1->an00[(unsigned long long)(unsigned int)nArg2], fArg3, g_0000000149A08C70, g_0000000149A08C74, 1);
    PopcornManager* pLocal12 = (PopcornManager*)sub_00000001413AF190();
    PhysicsSceneReady(pLocal12, 1);
    EndScope(&tLocal2);
    sub_00000001414C3850(&pLocal1);
}
