// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1406A3D20;
struct Object_1408AF210;
struct Object_140F98520;
struct Object_140F98520_1;
struct Owner_00000001413418C0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140F98520_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F98520
{
    char _unk0x00[0x18];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x170];
    Object_1406A3D20* p170;                 // 0x170
    Object_1408AF210* p178;                 // 0x178
    char _unk0x180[0x80];
    unsigned char n200;                     // 0x200
    unsigned char n201;                     // 0x201
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_00000001408D7550(void*);   // 0x00000001408D7550
void* sub_00000001408D7570(void*);   // 0x00000001408D7570
void* sub_0000000140F51C10(void*, int);   // 0x0000000140F51C10
bool sub_0000000140F6A8C0(int);   // 0x0000000140F6A8C0
void ClearEntries(Owner_00000001413418C0*);   // 0x0000000140F982A0
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void sub_0000000141600B20(void*);   // 0x0000000141600B20

// 0x0000000140F98520
void sub_0000000140F98520(Owner_00000001413418C0* pArg1)
{
    if (sub_0000000140F6A8C0(sub_00000001406A3D20(pArg1->p170)))
        sub_0000000141600B20(pArg1->p178);
    else if (sub_0000000140336690() && !pArg1->n200 || pArg1->n201)
    {
        Object_1408AF210* pLocal1 = pArg1->p178;
        sub_00000001416007D0(pLocal1, 0, 1, 1);
        pArg1->n201 = 0;
    }
    else
    {
        Object_140F98520 tLocal2;
        sub_0000000140F51C10(&tLocal2, sub_00000001406A3D20(pArg1->p170));
        void* pLocal3 = sub_00000001408D7550(&tLocal2) ? ((Object_140F98520_1*)sub_00000001408D7570(&tLocal2))->p08 : nullptr;
        Object_1408AF210* pLocal4 = pArg1->p178;
        sub_00000001416007D0(pLocal4, (int)pLocal3, 1, 1);
        sub_0000000140787B80(&tLocal2);
    }
    ClearEntries(pArg1);
    Object_140356B90 tLocal5;
    ((UISystem*)sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"UpdateCharacterInfo", (void*)19)))->Broadcast();
    sub_0000000140356B90(&tLocal5);
}
