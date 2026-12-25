// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140588440;
struct Object_140588440_1;
struct Object_140588440_2;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_140588440_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_140588440_1
{
    char _unk0x00;
};
struct Object_140588440
{
    void* _unk0x00[2];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern char g_0000000145C37A10[];   // 0x0000000145C37A10
extern unsigned char g_0000000149DCD834;   // 0x0000000149DCD834
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140580310();   // 0x0000000140580310
void* sub_0000000140587B70(void*);   // 0x0000000140587B70
void* sub_00000001408F6DE0();   // 0x00000001408F6DE0
int sub_00000001408F72D0(void*);   // 0x00000001408F72D0
bool sub_0000000140F444C0();   // 0x0000000140F444C0
void sub_0000000140F44AC0();   // 0x0000000140F44AC0
void sub_0000000140F4C230(void*);   // 0x0000000140F4C230
int sub_0000000140F4C250();   // 0x0000000140F4C250
void sub_0000000140F4C2B0(int);   // 0x0000000140F4C2B0
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
void sub_0000000141590A60();   // 0x0000000141590A60
void sub_00000001416D0BD0();   // 0x00000001416D0BD0
void sub_00000001416D0BF0();   // 0x00000001416D0BF0
int sub_00000001419A96B0(void*);   // 0x00000001419A96B0
int sub_0000000143C5C190(void*);   // 0x0000000143C5C190

// 0x0000000140588440
void sub_0000000140588440(void* pArg1, int nArg2)
{
    Object_140588440 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C37A10, 1);
    if (!g_0000000149DCD834)
    {
        Object_140588440_1 tLocal2 = {};
        sub_0000000140F4C230(sub_0000000140587B70(&tLocal2));
    }
    int nLocal3 = nArg2;
    bool bLocal4 = sub_0000000140F4C250() != nLocal3;
    sub_0000000140F4C2B0(nLocal3);
    if (bLocal4)
    {
        sub_0000000140F44AC0();
        sub_00000001419A96B0(sub_0000000140F4C340(nLocal3));
        if (g_0000000149DCD834)
        {
            Object_140588440_2* pLocal5 = (Object_140588440_2*)sub_0000000140580310();
            pLocal5->Slot2();
            Object_140356B90 tLocal6;
            ((UISystem*)sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"OptionsPanelMessage", (void*)19), sub_000000014035B680_Arg((void*)"AcceptChanges", (void*)13)))->Broadcast();
            sub_0000000140356B90(&tLocal6);
        }
        sub_0000000140F444C0();
        sub_00000001416D0BF0();
        sub_00000001416D0BD0();
        sub_00000001408F72D0(sub_00000001408F6DE0());
        sub_0000000141590A60();
        sub_0000000143C5C190(sub_0000000140F4C340(nLocal3));
    }
    g_0000000149DCD834 = 1;
    sub_000000014033AAB0(&tLocal1);
}
