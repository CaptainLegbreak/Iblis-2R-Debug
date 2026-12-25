// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_140356B90;
struct Object_1404FCBC0;
struct Object_1404FCBC0_1;
struct Object_1404FCBC0_2;
struct Object_1404FCBC0_3;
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
struct Object_1404FCBC0_3
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404FCBC0_2
{
    unsigned short n00;                     // 0x00
    int n02;                                // 0x02
    short n06;                              // 0x06
    char _unk0x08[0x2];
    unsigned char n0A;                      // 0x0A
};
#pragma pack(pop)
struct Object_1404FCBC0_1
{
    void* _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_1404FCBC0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    char _unk0x08[0x3];
};
#pragma pack(pop)
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* UnitGetFromId(int, int);   // 0x000000014039C750
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140501300(void*, void*);   // 0x0000000140501300
void* sub_0000000140503A20(void*, void*, void*);   // 0x0000000140503A20
void* sub_0000000140503BD0(void*);   // 0x0000000140503BD0
void* sub_0000000140504B40(void*);   // 0x0000000140504B40
void sub_00000001405051C0(void*);   // 0x00000001405051C0
bool sub_00000001405053F0(void*, void*);   // 0x00000001405053F0
void* sub_0000000140505640(void*);   // 0x0000000140505640
void* sub_00000001405056A0(void*);   // 0x00000001405056A0
void* sub_0000000140508E80(void*, void*);   // 0x0000000140508E80
void* sub_00000001405092D0(void*, void*);   // 0x00000001405092D0
bool sub_00000001409FD8C0(void*, unsigned char, int, unsigned short, int);   // 0x00000001409FD8C0

// 0x00000001404FCBC0
void sub_00000001404FCBC0(Object_1404FCBC0* pArg1)
{
    Object_1404FCBC0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
#line 5216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFIED(nLocal2 == 3, "subCmd == ChronicleCommands::CHRONICLE_CMD_BATCH_UPDATE"))
        return;
    void* player = UnitGetFromId(pLocal1->n02, 0);
#line 5222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFIED(player, "player"))
        return;
    Object_1404FCBC0_1 tLocal3;
    sub_0000000140504B40(&tLocal3);
    for (long long nLocal4 = 0; nLocal4 < (unsigned long long)(unsigned int)pLocal1->n06; ++nLocal4)
    {
        Object_1404FCBC0_2* pLocal5 = (Object_1404FCBC0_2*)(&pLocal1[nLocal4].n07);
        unsigned char nLocal6 = pLocal5->n0A;
        sub_00000001409FD8C0(player, nLocal6, pLocal5->n00, pLocal5->n06, pLocal5->n02);
        Object_1404FCBC0_3 tLocal7;
        sub_0000000140503A20(&tLocal3, &tLocal7, sub_0000000140503BD0(&nLocal6));
    }
    Object_1404FCBC0_1* pLocal8 = &tLocal3;
    void* pLocal9;
    sub_0000000140508E80(pLocal8, &pLocal9);
    void* pLocal10;
    sub_00000001405092D0(pLocal8, &pLocal10);
    for (; sub_00000001405053F0(&pLocal9, &pLocal10); sub_00000001405056A0(&pLocal9))
    {
        unsigned char nLocal11 = *(unsigned char*)sub_0000000140505640(&pLocal9);
        Object_140356B90 tLocal12;
        void* pLocal13 = sub_0000000140355A80(&tLocal12, sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), sub_000000014035B680_Arg((void*)"UpdateChronicle", (void*)15));
        ((UISystem*)sub_0000000140501300(pLocal13, &nLocal11))->Broadcast();
        sub_0000000140356B90(&tLocal12);
    }
    sub_00000001405051C0(&tLocal3);
}
