// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Buffer;
struct Object_140356B90;
struct Object_1404FCF70;
struct Object_1404FCF70_1;
struct Object_1405073C0;
struct Object_14050A330;
struct UISystem;
struct UNIT;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_1404FCF70_1
{
    char _unk0x00[0x1BC];
    unsigned char n1BC;                     // 0x1BC
};
#pragma pack(push, 1)
struct Object_1404FCF70
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    short n11;                              // 0x11
};
#pragma pack(pop)
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_00000001404FCBC0(void*);   // 0x00000001404FCBC0
void* sub_00000001404FCEA0(void*, unsigned char);   // 0x00000001404FCEA0
void* sub_00000001404FD3A0();   // 0x00000001404FD3A0
void* sub_0000000140501300(void*, void*);   // 0x0000000140501300
void* sub_0000000140506D30(void*);   // 0x0000000140506D30
void sub_0000000140507370(void*);   // 0x0000000140507370
float sub_00000001405073C0(Object_1405073C0*);   // 0x00000001405073C0
void sub_000000014050A330(Object_14050A330*, int);   // 0x000000014050A330
void* sub_000000014050A370(void*, void*);   // 0x000000014050A370
void sub_0000000140732E40(unsigned char, int);   // 0x0000000140732E40
bool sub_00000001409FD8C0(void*, unsigned char, int, unsigned short, int);   // 0x00000001409FD8C0
void sub_00000001409FD9B0(void*, unsigned char, int);   // 0x00000001409FD9B0
void sub_00000001409FDA70(UNIT*, unsigned char);   // 0x00000001409FDA70
void sub_0000000140A3F2E0(void*);   // 0x0000000140A3F2E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404FCF70
void sub_00000001404FCF70(Object_1404FCF70* pArg1)
{
    Object_1404FCF70* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    if (nLocal2 == 3)
    {
        sub_00000001404FCBC0(pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)sub_000000014039C750(pLocal1->n02, 0);
    (void)(pLocal3 || (_wassert((wchar_t const*)L"player", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x149A), 0));
    if (!pLocal3)
        return;
    unsigned char nLocal4 = pLocal1->n0C;
    if (nLocal2 == 2)
    {
        sub_00000001409FDA70(pLocal3, nLocal4);
        return;
    }
    if (nLocal2 == 0)
    {
        if (Byte(nLocal4) != Byte(2) && pLocal1->n06 != -1)
        {
            void* pLocal5 = sub_000000014039C750(pLocal1->n06, 4);
            if (pLocal5)
                sub_0000000140A3F2E0(pLocal5);
        }
        bool bLocal6 = sub_00000001409FD8C0(pLocal3, nLocal4, pLocal1->n0A, pLocal1->n11, pLocal1->n0D);
        if (bLocal6)
        {
            Object_1404FCF70_1* pLocal7 = (Object_1404FCF70_1*)sub_000000014039C750(pLocal1->n06, 4);
            if (pLocal7)
                pLocal7->n1BC = 1;
            sub_0000000140732E40(nLocal4, pLocal1->n0A);
            Object_1405073C0* pLocal8 = (Object_1405073C0*)sub_00000001404FD3A0();
            sub_0000000140507370(pLocal8);
            Object_14050A330* pLocal9 = (Object_14050A330*)sub_0000000140506D30(pLocal8);
            int nLocal10 = pLocal1->n0A;
            sub_000000014050A330(pLocal9, nLocal10);
            void* pLocal11 = sub_0000000140506D30(pLocal8);
            Buffer tLocal12;
            void* pLocal13 = sub_00000001404FCEA0(&tLocal12, nLocal4);
            sub_000000014050A370(pLocal11, pLocal13);
            FreeBuffer(tLocal12);
            sub_00000001405073C0(pLocal8);
        }
        Object_140356B90 tLocal14;
        void* pLocal15 = sub_0000000140355A80(&tLocal14, sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), sub_000000014035B680_Arg((void*)"UpdateChronicle", (void*)15));
        ((UISystem*)sub_0000000140501300(pLocal15, &nLocal4))->Broadcast();
        sub_0000000140356B90(&tLocal14);
        return;
    }
    if (nLocal2 == 1)
    {
        sub_00000001409FD9B0(pLocal3, nLocal4, pLocal1->n0A);
        Object_140356B90 tLocal16;
        void* pLocal17 = sub_0000000140355A80(&tLocal16, sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), sub_000000014035B680_Arg((void*)"UpdateChronicle", (void*)15));
        ((UISystem*)sub_0000000140501300(pLocal17, &nLocal4))->Broadcast();
        sub_0000000140356B90(&tLocal16);
    }
}
