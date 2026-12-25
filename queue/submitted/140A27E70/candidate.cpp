// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A27E70;
struct Object_140A27E70_1;
struct UNIT;
struct Object_140A27E70_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2(void*);
};
struct Object_140A27E70
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2(void*);
};

extern char g_0000000149E918E0[];   // 0x0000000149E918E0
extern char g_0000000149E918F0[];   // 0x0000000149E918F0
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140A29810(void*);   // 0x0000000140A29810
void* sub_0000000140A29850(void*);   // 0x0000000140A29850

// 0x0000000140A27E70
bool sub_0000000140A27E70(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    if (!pArg1)
        return false;
    if (nArg3 < 0 || nArg3 > 2)
        return false;
    UNIT* pLocal1 = pArg1;
    int nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 == 3 || nLocal2 == 4)
        pLocal1 = pArg2;
    if (!pLocal1)
        return false;
    int nLocal3 = -1;
    if (sub_00000001409F3980(pLocal1, 0x4000000))
    {
        if (sub_0000000140A29810(g_0000000149E918E0))
        {
            Object_140A27E70* pLocal4 = (Object_140A27E70*)sub_0000000140A29850(g_0000000149E918E0);
            nLocal3 = pLocal4->Slot2(pLocal1);
        }
    }
    else if (sub_0000000140A29810(g_0000000149E918F0))
    {
        Object_140A27E70_1* pLocal5 = (Object_140A27E70_1*)sub_0000000140A29850(g_0000000149E918F0);
        nLocal3 = pLocal5->Slot2(pLocal1);
    }
    return nLocal3 == nArg3;
}
