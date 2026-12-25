// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F42800;
struct Setting_0000000140098A80;
struct Setting_0000000140098BA0;
struct Widget;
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
struct Object_143F42800
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Widget
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
Setting_0000000140098A80* sub_0000000140451BE0();   // 0x0000000140451BE0
Setting_0000000140098BA0* sub_0000000140451CB0();   // 0x0000000140451CB0
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_0000000143EDC4C0(void*);   // 0x0000000143EDC4C0
void* sub_0000000143EDE670(void*, sub_000000014035B680_Base, void*, void*);   // 0x0000000143EDE670
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000143F42800
void sub_0000000143F42800(Widget* pArg1)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"ColorBlindMode", (unsigned long long)sub_0000000140335370(&nLocal2));
    Setting_0000000140098A80* pLocal3 = sub_0000000140451BE0();
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetColorBlindMode", (void*)17), pLocal3, &tLocal1);
    FreeBuffer(tLocal1);
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"ColorBlindStrength", (unsigned long long)sub_0000000140335370(&nLocal5));
    Setting_0000000140098BA0* pLocal6 = sub_0000000140451CB0();
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetColorBlindStrength", (void*)21), pLocal6, &tLocal4);
    FreeBuffer(tLocal4);
    if (sub_0000000140336690())
    {
        Object_143F42800* pLocal7 = (Object_143F42800*)sub_000000014074ADB0(pArg1, (void*)"TextToSpeechToggle");
        if (pLocal7)
        {
            pLocal7->Slot9(0);
            pLocal7->Slot10(0);
        }
        Widget* pLocal8 = FindDescendant(pArg1, (char const*)"TextToSpeechText");
        if (pLocal8)
        {
            pLocal8->Slot9(0);
            pLocal8->Slot10(0);
        }
    }
    sub_0000000143EDC4C0(pArg1);
}
