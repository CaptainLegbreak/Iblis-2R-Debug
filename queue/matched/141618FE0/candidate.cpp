// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_141618FE0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_141618FE0
{
    char _unk0x00[0x14C8];
    Object_1408AF240* p14C8;                // 0x14C8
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
void* sub_000000014040CB30(void*, void*);   // 0x000000014040CB30
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
bool sub_0000000141618E50(void*);   // 0x0000000141618E50

// 0x0000000141618FE0
void sub_0000000141618FE0(Object_141618FE0* pArg1)
{
    if (sub_0000000141618E50(pArg1) && sub_00000001408AF240(pArg1->p14C8) >= 0 && sub_00000001408AF240(pArg1->p14C8) < sub_00000001408AF210((Object_1408AF210*)pArg1->p14C8))
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"AutocompleteInputTextboxMessage", (void*)31), sub_000000014035B680_Arg((void*)"SelectAutocompleteOption", (void*)24));
        int nLocal3 = sub_00000001408AF240(pArg1->p14C8);
        ((UISystem*)sub_000000014040CB30(pLocal2, &nLocal3))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
}
