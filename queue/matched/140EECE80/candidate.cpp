// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EECE80;
struct Object_140EECE80_1;
struct Object_140EECE80_2;
struct UNIT;
struct Object_140EECE80_2
{
    char _unk0x00[0xBA];
    short anBA[1];                          // 0xBA
};
struct Object_140EECE80_1
{
    Object_140EECE80* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EECE80_2* p28;                // 0x28
};
struct Object_140EECE80
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4EB0(void*, int, int, int, void*, int);   // 0x00000001409D4EB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140EECE80
void sub_0000000140EECE80(void* pArg1, UNIT* pArg2, Object_140EECE80_1* pArg3)
{
    Object_140EECE80* pLocal1 = pArg3->p00;
    pLocal1->n4C = 1;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CC44A0(pArg2);
    if (!pLocal2 || UnitGetType(pLocal2))
        return;
    void* pLocal3 = sub_00000001409D4A80(pLocal2, pArg3->p28->anBA[0], 0);
    if (pLocal3)
        pLocal1->n4C = SkillsGetLevel(pLocal2, pLocal3, 1, 0);
    int nLocal4 = 0;
    int nLocal5 = 1;
    void* pLocal6 = sub_00000001409D4A50(pArg2, nLocal4, -1);
    if (!pLocal6)
        sub_00000001409D4EB0(pArg2, nLocal4, nLocal5, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC99);
    sub_00000001409D52D0(pArg2, 0, -1);
    sub_00000001409D53C0(pArg2, 0, -1);
}
