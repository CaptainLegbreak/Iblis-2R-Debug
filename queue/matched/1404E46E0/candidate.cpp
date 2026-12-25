// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1404E46E0)();
struct Object_140356B90;
struct Object_1404E46E0;
struct Object_1404E46E0_1;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_1404E46E0_1
{
    unsigned int n00;                       // 0x00
};
struct Object_1404E46E0
{
    Fn_1404E46E0 p00;                       // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x5];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern int g_0000000149D60350;   // 0x0000000149D60350
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_00000001404DCD40(void*, void*);   // 0x00000001404DCD40
bool sub_000000014158EA50();   // 0x000000014158EA50

// 0x00000001404E46E0
bool sub_00000001404E46E0(Object_1404E46E0_1* pArg1, Object_1404E46E0* pArg2, unsigned char nArg3)
{
    if (g_0000000149D60350 != 2 || pArg2[(unsigned long long)pArg1->n00].n11)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"BindingDown", (void*)11));
        ((UISystem*)sub_00000001404DCD40(pLocal2, &pArg1->n00))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        if (sub_000000014158EA50())
        {
            pArg2[(unsigned long long)pArg1->n00].n12 = 1;
            return true;
        }
        else if (pArg2[(unsigned long long)pArg1->n00].p00 && (pArg2[(unsigned long long)pArg1->n00].n10 || nArg3 || !sub_0000000140336790()))
        {
            pArg2[(unsigned long long)pArg1->n00].n12 = 1;
            pArg2[(unsigned long long)pArg1->n00].p00();
            return true;
        }
    }
    return false;
}
