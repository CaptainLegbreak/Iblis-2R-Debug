// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409D5AE0;
struct Object_140EECBC0;
struct Object_140EECBC0_1;
struct Object_140EECBC0_2;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140EECBC0_2
{
    char _unk0x00[0xBA];
    short anBA[1];                          // 0xBA
};
struct Object_140EECBC0_1
{
    Object_140EECBC0* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EECBC0_2* p28;                // 0x28
};
struct Object_140EECBC0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409DA400(unsigned char, int, int);   // 0x00000001409DA400
int sub_00000001409DA550(unsigned char, int);   // 0x00000001409DA550
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140EF5AA0(void*, void*, void*, int);   // 0x0000000140EF5AA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EF6350(void*, void*, void*, int, int);   // 0x0000000140EF6350

// 0x0000000140EECBC0
void sub_0000000140EECBC0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EECBC0_1* pArg3)
{
    Object_140EECBC0* pLocal1 = pArg3->p00;
    pLocal1->n44 = 0;
    pLocal1->n48 = 0;
    pLocal1->n4C = 1;
    UNIT* pLocal2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal2 || UnitGetType(pLocal2))
        return;
    Object_1409D5AE0* pLocal3 = (Object_1409D5AE0*)sub_00000001409D4A80(pLocal2, pArg3->p28->anBA[0], 0);
    if (pLocal3)
        pLocal1->n4C = SkillsGetLevel(pLocal2, pLocal3, 1, 0);
    int nLocal4 = pLocal1->n4C;
    int nLocal5 = 0;
    int nLocal6 = 1;
    void* pLocal7 = sub_00000001409D4A50(pArg2, nLocal5, -1);
    if (!pLocal7)
        sub_00000001409D4EB0(pArg2, nLocal5, nLocal6, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC6B);
    sub_00000001409D52D0(pArg2, 0, -1);
    sub_00000001409D53C0(pArg2, 0, -1);
    int nLocal9;
    unsigned char nLocal10;
    for (int nLocal8 = 0; nLocal8 < sub_00000001409DA550(nLocal10 = pArg1->gameVersion, nLocal9 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC70)); ++nLocal8)
    {
        int nLocal11 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC72);
        unsigned char nLocal12 = pArg1->gameVersion;
        nLocal5 = sub_00000001409DA400(nLocal12, nLocal11, nLocal8);
        if (!sub_0000000140EF5AA0(pArg1, pLocal2, pArg2, nLocal5))
            continue;
        pLocal7 = sub_00000001409D4A50(pArg2, nLocal5, -1);
        nLocal6 = sub_0000000140EF6350(pArg1, pArg2, pLocal2, nLocal4, nLocal5);
        sub_00000001409D4EB0(pArg2, nLocal5, nLocal6, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC7A);
    }
}
