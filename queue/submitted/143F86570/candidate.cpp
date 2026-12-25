// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillListStrc;
struct Object_1409D5AE0;
struct Object_143F86570;
struct Object_143F86570_1;
struct UNIT;
struct Object_143F86570_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143F86570
{
    char _unk0x00[0x10];
};

int sub_0000000140380FD0(void*, void*, ...);   // 0x0000000140380FD0
void* sub_00000001409D4850(void*);   // 0x00000001409D4850
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001409D48C0(void*);   // 0x00000001409D48C0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
// iblis: differs this caller does not show the class behind the pointer
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void sub_0000000143F83560(void*, void*, int, int, int);   // 0x0000000143F83560
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143F849E0(void*);   // 0x0000000143F849E0
bool sub_0000000143F87090(void*, unsigned char, int);   // 0x0000000143F87090
bool sub_0000000143F87130(void*, void*, int);   // 0x0000000143F87130
void* sub_0000000143F88240(void*, void*);   // 0x0000000143F88240

// 0x0000000143F86570
void sub_0000000143F86570(void* pArg1, void* pArg2, int nArg3)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000143F849E0(pArg1);
    if (pLocal1)
    {
        int nLocal2 = 0;
        D2SkillListStrc* pLocal3 = UNITS_GetSkillList(pLocal1);
        if (pLocal3)
        {
            Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)sub_00000001409D48C0(pLocal3);
            while (pLocal4)
            {
                int nLocal5 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 764);
                int nLocal6 = SkillsGetLevel(pLocal1, pLocal4, 1, 0);
                if (sub_0000000143F87130(pArg1, pArg2, nLocal5) && sub_0000000143F87090(pArg1, UnitGetGameVersion((UNIT const*)pLocal1), nLocal5))
                {
                    Object_143F86570 tLocal7;
                    sub_0000000140380FD0(&tLocal7, (void*)"Skill%d", nLocal2);
                    Object_143F86570_1* pLocal8 = (Object_143F86570_1*)sub_0000000143F88240(pArg1, &tLocal7);
                    if (pLocal8)
                    {
                        sub_0000000143F83560(pLocal8, pLocal1, nLocal5, nLocal6, nArg3);
                        pLocal8->Slot9(true);
                        pLocal8->Slot10(true);
                        ++nLocal2;
                    }
                }
                pLocal4 = (Object_1409D5AE0*)sub_00000001409D4850(pLocal4);
            }
        }
    }
}
