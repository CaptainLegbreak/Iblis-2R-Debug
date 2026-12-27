// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F821E0;
struct Object_143F821E0_1;
struct Object_143F821E0_2;
struct Object_143F821E0_3;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F821E0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F821E0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F821E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F821E0
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool GetRenderingToHD();   // 0x000000014158F0B0
int OsInputIsKeyDown(int);   // 0x00000001436F0B20
void sub_0000000143F82650(void*);   // 0x0000000143F82650
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143F82E20(void*, void*);   // 0x0000000143F82E20

// 0x0000000143F821E0
void sub_0000000143F821E0(Object_143F821E0* pArg1)
{
    if (OsInputIsKeyDown(16) && GetRenderingToHD())
    {
        sub_0000000143F82650(pArg1);
        return;
    }
    if (OsInputIsKeyDown(17))
    {
        Object_143F821E0_1 tLocal1;
        tLocal1.n00 = pArg1->nB88;
        tLocal1.n04 = 3;
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"CharacterStatsPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"UseSkillPoint", (void*)13));
        ((UISystem*)sub_0000000143F82E20(pLocal3, &tLocal1))->Broadcast();
        sub_0000000140356B90(&tLocal2);
        return;
    }
    if (OsInputIsKeyDown(18))
    {
        Object_143F821E0_2 tLocal4;
        tLocal4.n00 = pArg1->nB88;
        tLocal4.n04 = 0;
        Object_140356B90 tLocal5;
        void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"CharacterStatsPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"UseSkillPoint", (void*)13));
        ((UISystem*)sub_0000000143F82E20(pLocal6, &tLocal4))->Broadcast();
        sub_0000000140356B90(&tLocal5);
        return;
    }
    Object_143F821E0_3 tLocal7;
    tLocal7.n00 = pArg1->nB88;
    tLocal7.n04 = 2;
    Object_140356B90 tLocal8;
    void* pLocal9 = sub_0000000140355A80(&tLocal8, sub_000000014035B680_Arg((void*)"CharacterStatsPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"UseSkillPoint", (void*)13));
    ((UISystem*)sub_0000000143F82E20(pLocal9, &tLocal7))->Broadcast();
    sub_0000000140356B90(&tLocal8);
}
