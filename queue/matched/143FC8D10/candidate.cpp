// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_143FC8D10;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143FC8D10
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_0000000143FB4D00(void*, int, unsigned char, unsigned char);   // 0x0000000143FB4D00
void* sub_0000000143FC9520(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg, void*);   // 0x0000000143FC9520

// 0x0000000143FC8D10
void sub_0000000143FC8D10(Object_143FC8D10* pArg1)
{
    if (pArg1->p08)
    {
        void* pLocal1 = pArg1->p08;
        sub_0000000143FB4D00(pLocal1, pArg1->n10, Byte(pArg1->n14) == Byte(1) ? true : false, 1);
        Object_140356B90 tLocal2;
        ((UISystem*)sub_0000000143FC9520(&tLocal2, sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"RefreshQualityCheckbox", (void*)22), &pArg1->n10))->Broadcast();
        sub_0000000140356B90(&tLocal2);
    }
}
