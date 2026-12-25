// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D0FA0;
struct Object_1405D0FA0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    unsigned char n4A;                      // 0x4A
    bool b4B;                               // 0x4B
    bool b4C;                               // 0x4C
    bool b4D;                               // 0x4D
    bool b4E;                               // 0x4E
    bool b4F;                               // 0x4F
    bool b50;                               // 0x50
    bool b51;                               // 0x51
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    unsigned char n9A;                      // 0x9A
    unsigned char n9B;                      // 0x9B
};

bool sub_000000014036BC10();   // 0x000000014036BC10
bool sub_000000014036BC20();   // 0x000000014036BC20
bool sub_000000014036BC30();   // 0x000000014036BC30
bool sub_000000014036BC40();   // 0x000000014036BC40
bool sub_000000014036BC50();   // 0x000000014036BC50
bool sub_00000001404EBE40();   // 0x00000001404EBE40
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_00000001405D8BD0(void*);   // 0x00000001405D8BD0
void* sub_00000001405D8C80(void*);   // 0x00000001405D8C80
bool sub_0000000140A26660();   // 0x0000000140A26660
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0

// 0x00000001405D0FA0
void* sub_00000001405D0FA0(Object_1405D0FA0* pArg1)
{
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n48 = 1;
    pArg1->n49 = 1;
    pArg1->n4A = 0;
    sub_00000001405D8BD0(&pArg1->n58);
    sub_00000001405D8C80(&pArg1->n70);
    void* pLocal1 = &pArg1->n88;
    sub_00000001405D8B10(pLocal1, nullptr);
    pArg1->n98 = 0;
    pArg1->n99 = 0;
    pArg1->n9A = 0;
    pArg1->n9B = 0;
    pArg1->p00 = sub_00000001419E47F0((void*)"s_drawTranslatedPaths");
    pArg1->p08 = sub_00000001419E47F0((void*)"s_drawTranslatedCollision");
    pArg1->p10 = sub_00000001419E47F0((void*)"s_drawServerPositions");
    pArg1->p18 = sub_00000001419E47F0((void*)"s_drawPathCorrections");
    pArg1->p20 = sub_00000001419E47F0((void*)"s_drawMissileServerPositions");
    pArg1->p28 = sub_00000001419E47F0((void*)"s_drawMissileServerRadius");
    pArg1->p30 = sub_00000001419E47F0((void*)"s_drawMissileServerLink");
    pArg1->p38 = sub_00000001419E47F0((void*)"s_drawVisualOffset");
    pArg1->p40 = sub_00000001419E47F0((void*)"s_drawSkillDebugGeometry");
    pArg1->b4C = sub_000000014036BC10();
    pArg1->b4B = sub_000000014036BC20();
    pArg1->b4D = sub_000000014036BC40();
    pArg1->b4E = sub_000000014036BC30();
    pArg1->b4F = sub_000000014036BC50();
    pArg1->b50 = sub_00000001404EBE40();
    pArg1->b51 = sub_0000000140A26660();
    return pArg1;
}
