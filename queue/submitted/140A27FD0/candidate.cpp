// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A27FD0;
struct Object_140A27FD0_1;
struct UNIT;
struct Object_140A27FD0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*);
};
struct Object_140A27FD0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*);
};

extern char g_0000000149E918E0[];   // 0x0000000149E918E0
extern char g_0000000149E918F0[];   // 0x0000000149E918F0
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
bool sub_0000000140A29810(void*);   // 0x0000000140A29810
void* sub_0000000140A29850(void*);   // 0x0000000140A29850

// 0x0000000140A27FD0
unsigned char sub_0000000140A27FD0(UNIT* pArg1)
{
    if (!pArg1)
        return 0;
    bool bLocal1 = false;
    if (sub_00000001409F3980(pArg1, 0x4000000))
    {
        if (sub_0000000140A29810(g_0000000149E918E0))
        {
            Object_140A27FD0* pLocal2 = (Object_140A27FD0*)sub_0000000140A29850(g_0000000149E918E0);
            bLocal1 = pLocal2->Slot3(pArg1);
        }
    }
    else if (sub_0000000140A29810(g_0000000149E918F0))
    {
        Object_140A27FD0_1* pLocal3 = (Object_140A27FD0_1*)sub_0000000140A29850(g_0000000149E918F0);
        bLocal1 = pLocal3->Slot3(pArg1);
    }
    return bLocal1;
}
