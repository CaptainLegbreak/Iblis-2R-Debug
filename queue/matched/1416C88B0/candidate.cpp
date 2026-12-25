// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_0000000140755B80;
struct Object_140356B90;
struct Owner_00000001413418C0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x190];
    int n190;                               // 0x190
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_0000000140481490();   // 0x0000000140481490
bool sub_000000014158FC90();   // 0x000000014158FC90
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void sub_000000014168CF40(void*);   // 0x000000014168CF40
void sub_00000001416C8CB0(void*, int);   // 0x00000001416C8CB0
void sub_00000001416CA850(void*);   // 0x00000001416CA850
int sub_000000014199F000();   // 0x000000014199F000
bool sub_0000000143C64960();   // 0x0000000143C64960

// 0x00000001416C88B0
void sub_00000001416C88B0(Owner_00000001413418C0* pArg1)
{
    int nLocal1 = sub_000000014199F000();
    if (pArg1->n190 != nLocal1)
        sub_00000001416C8CB0(pArg1, nLocal1);
    sub_000000014168CF40(sub_000000014168C990());
    if (sub_0000000140336690() || sub_0000000140481490())
        sub_00000001416CA850(pArg1);
    if (sub_0000000140481490() && sub_0000000143C64960() && !sub_000000014158FC90())
    {
        Object_140356B90 tLocal2;
        ((UISystem*)sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"Lobby", (void*)5), sub_000000014035B680_Arg((void*)"JoinSession", (void*)11)))->Broadcast();
        sub_0000000140356B90(&tLocal2);
    }
    Update(pArg1);
}
