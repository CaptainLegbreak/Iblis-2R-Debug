// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1415CDAF0;
struct Object_1415CDAF0_1;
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
struct Object_1415CDAF0_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[4];
};
struct Object_1415CDAF0
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0
void sub_000000014158F900();   // 0x000000014158F900

// 0x00000001415CDAF0
void sub_00000001415CDAF0(Object_1415CDAF0* pArg1, int nArg2)
{
    if (sub_0000000140336790())
    {
        pArg1->n1A8 = 1;
        Object_1415CDAF0_1 tLocal1;
        switch (nArg2)
        {
        case 2:
            tLocal1.n10 = 5;
            break;
        case 3:
            tLocal1.n10 = 6;
            break;
        case 0:
            tLocal1.n10 = 21;
            break;
        case 1:
            tLocal1.n10 = 22;
        }
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"ControllerActionBegin", (void*)21));
        ((UISystem*)sub_00000001405B5AC0(pLocal3, &tLocal1))->Broadcast();
        sub_0000000140356B90(&tLocal2);
        Object_140356B90 tLocal4;
        void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"ControllerActionEnd", (void*)19));
        ((UISystem*)sub_00000001405B5AC0(pLocal5, &tLocal1))->Broadcast();
        sub_0000000140356B90(&tLocal4);
        sub_000000014158F900();
        pArg1->n1A8 = 0;
    }
}
