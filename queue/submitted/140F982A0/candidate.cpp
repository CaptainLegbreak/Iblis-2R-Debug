// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1406A3D20;
struct Object_1408AF240;
struct Object_140F52800;
struct Object_140F98150;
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
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140F98150
{
    char _unk0x00[0x170];
    Object_1406A3D20* p170;                 // 0x170
    Object_1408AF240* p178;                 // 0x178
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern unsigned char g_0000000145D941C4;   // 0x0000000145D941C4
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void sub_0000000140F52800(Object_140F52800*);   // 0x0000000140F52800
void sub_0000000140F53BB0(int);   // 0x0000000140F53BB0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_0000000140F54270(int);   // 0x0000000140F54270
bool sub_0000000140F6A8C0(int);   // 0x0000000140F6A8C0
void* sub_0000000140F7D110(void*, void*);   // 0x0000000140F7D110
void* sub_0000000140F80830(void*, unsigned char);   // 0x0000000140F80830
void* sub_0000000140F98150(Object_140F98150*, void*);   // 0x0000000140F98150
void sub_0000000140F994D0(Object_140F98150*);   // 0x0000000140F994D0
void sub_0000000140FA28E0(void*, int, void*, float);   // 0x0000000140FA28E0
void* sub_000000014158F760(void*);   // 0x000000014158F760

// 0x0000000140F982A0
void ClearEntries(Object_140F98150* pArg1)
{
    void* pLocal1 = sub_000000014158F760((void*)"MainMenuPanel");
    void* pLocal2 = pLocal1 ? sub_0000000140F7D110(pLocal1, (void*)"Player") : nullptr;
    Object_140F52800* pLocal3 = nullptr;
    if (!sub_0000000140F6A8C0(sub_00000001406A3D20(pArg1->p170)) && sub_00000001408AF240(pArg1->p178) >= 0)
    {
        void* pLocal4;
        void* pLocal5 = &pLocal4;
        pLocal3 = (Object_140F52800*)sub_0000000140F98150(pArg1, sub_0000000140F80830(pLocal5, g_0000000145D941C4));
        if (pLocal3)
            sub_0000000140F52800(pLocal3);
        if ((void*)pLocal3 != (void*)sub_0000000140F53D60())
        {
            sub_0000000140F53BB0(sub_00000001408AF240(pArg1->p178));
            Object_140356B90 tLocal6;
            ((UISystem*)sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"UpdateCharacterInfo", (void*)19)))->Broadcast();
            sub_0000000140356B90(&tLocal6);
        }
    }
    else
    {
        if (pLocal2)
            sub_0000000140FA28E0(pLocal2, 8, nullptr, 0.0f);
        sub_0000000140F54270(0);
    }
    sub_0000000140F994D0(pArg1);
}
