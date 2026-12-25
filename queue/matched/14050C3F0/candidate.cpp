// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct Unit_00000001400E7DA0;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    void* _unk0x00[36];
};
struct Unit_00000001400E7DA0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

extern int g_00000001499647AC;   // 0x00000001499647AC
extern int g_0000000149D808B8;   // 0x0000000149D808B8
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void* sub_00000001404530C0();   // 0x00000001404530C0
int sub_000000014050B590(void*);   // 0x000000014050B590
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_000000014050CAC0(void*);   // 0x000000014050CAC0
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x000000014050C3F0
void sub_000000014050C3F0(int nArg1, unsigned char nArg2)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
    {
        pLocal1->n68 = nArg2;
        if (sub_0000000142A47E70(sub_00000001404530C0()) == 1 && pLocal1->n68 == 2 && !sub_000000014050CAC0(pLocal1) && !sub_000000014050B590(pLocal1))
        {
            g_00000001499647AC = 40;
            g_0000000149D808B8 = nArg1;
        }
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        (&tLocal2)->Broadcast();
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    }
}
