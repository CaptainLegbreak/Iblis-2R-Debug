// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PhysicsManager;
struct Object_14149DD10;
struct Object_14149DD10_1;
struct Object_14149DD10_2;
struct Object_14149DD10_3;
struct Object_14149DD10_4;
struct Object_1414B6150;
struct Object_1414BED80;
struct Object_14149DD10_4
{
    void* _unk0x00[5];
};
struct Object_14149DD10_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14149DD10_2
{
    void* _unk0x00[5];
};
struct Object_14149DD10_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14149DD10
{
    void* _unk0x00[2];
};
struct D2PhysicsManager
{
    void StepWorld(unsigned char, float);   // 0x00000001414A4180
    char _unk0x00[0x17A1];
    unsigned char n17A1;                    // 0x17A1
};

extern char g_0000000145F587A8[];   // 0x0000000145F587A8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001414B6150(Object_1414B6150*, int);   // 0x00000001414B6150
void sub_00000001414B6420(void*, void*);   // 0x00000001414B6420
void* sub_00000001414BDAC0(void*, void*, unsigned char);   // 0x00000001414BDAC0
void* sub_00000001414BDB40(void*, void*, unsigned char);   // 0x00000001414BDB40
void* sub_00000001414BE220(void*, void*);   // 0x00000001414BE220
void* sub_00000001414BE630(void*, void*);   // 0x00000001414BE630
void* sub_00000001414BED80(Object_1414BED80*);   // 0x00000001414BED80
void sub_00000001414C3570(void*);   // 0x00000001414C3570
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014149DD10
void Tick(D2PhysicsManager* pArg1, float fArg2)
{
    Object_14149DD10 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F587A8, 1);
    void* pLocal2;
    sub_00000001414BED80((Object_1414BED80*)(&pLocal2));
    if (!pArg1->n17A1)
    {
        sub_00000001414C3570(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (fArg2 == 0.0f)
    {
        sub_00000001414C3570(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal3 = sub_00000001416F7360(GetInstance());
    Object_14149DD10_1 tLocal4 = {};
    Object_14149DD10_2 tLocal5;
    Object_1414B6150* pLocal6 = (Object_1414B6150*)sub_00000001414BDB40(pLocal3, &tLocal5, tLocal4.n00);
    int nLocal7;
    int nLocal8 = *(int*)sub_00000001414BE220(&nLocal7, &fArg2);
    sub_00000001414B6150(pLocal6, nLocal8);
    pArg1->StepWorld(0, fArg2);
    Object_14149DD10_3 tLocal9 = {};
    Object_14149DD10_4 tLocal10;
    void* pLocal11 = sub_00000001414BDAC0(pLocal3, &tLocal10, tLocal9.n00);
    void* pLocal12;
    void* pLocal13 = *(void**)sub_00000001414BE630(&pLocal12, &pLocal3);
    sub_00000001414B6420(pLocal11, pLocal13);
    sub_00000001414C3570(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
