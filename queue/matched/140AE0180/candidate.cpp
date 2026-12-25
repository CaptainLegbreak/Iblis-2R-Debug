// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AE0180;
struct Object_140AE0180_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140AE0180
{
    char _unk0x00[0x4F8];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0x7];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x17];
    void* p518;                         // 0x518
};
struct Object_140AE0180_1
{
    void* _unk0x00[4];
};

void sub_00000001409482D0(void*);   // 0x00000001409482D0
void* sub_0000000140AE1E70(void*, unsigned char, void*, void*);   // 0x0000000140AE1E70
void sub_0000000140AE3CD0(void*, void*);   // 0x0000000140AE3CD0
void sub_0000000140AE50C0(void*);   // 0x0000000140AE50C0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140AE0180
void sub_0000000140AE0180(Object_140AE0180* pArg1)
{
    BinField aLocal2[] = 
    {
        {"Handle", 19, 47, 0, &pArg1->p518},
        {"Song", 21, 0, 52, &pArg1->n4F8},
        {"Indoors", 4, 0, 56, nullptr},
        {"Day Ambience", 21, 0, 60, &pArg1->n4F8},
        {"Night Ambience", 21, 0, 64, &pArg1->n4F8},
        {"Day Event", 21, 0, 68, &pArg1->n4F8},
        {"Night Event", 21, 0, 72, &pArg1->n4F8},
        {"Event Delay", 2, 0, 76, nullptr},
        {"Material 1", 2, 0, 80, nullptr},
        {"Material 2", 2, 0, 84, nullptr},
        {"HD Day Ambience", 21, 0, 88, &pArg1->n4F8},
        {"HD Night Ambience", 21, 0, 92, &pArg1->n4F8},
        {"HD Day Event", 21, 0, 96, &pArg1->n4F8},
        {"HD Night Event", 21, 0, 100, &pArg1->n4F8},
        {"HD Event Delay", 2, 0, 104, nullptr},
        {"HD Material 1", 2, 0, 108, nullptr},
        {"HD Material 2", 2, 0, 112, nullptr},
        {"SFX EAX Environ", 2, 0, 116, nullptr},
        {"SFX EAX Room Vol", 2, 0, 120, nullptr},
        {"SFX EAX Room HF", 2, 0, 124, nullptr},
        {"SFX EAX Decay Time", 2, 0, 128, nullptr},
        {"SFX EAX Decay HF", 2, 0, 132, nullptr},
        {"SFX EAX Reflect", 2, 0, 136, nullptr},
        {"SFX EAX Reflect Delay", 2, 0, 140, nullptr},
        {"SFX EAX Reverb", 2, 0, 144, nullptr},
        {"SFX EAX Rev Delay", 2, 0, 148, nullptr},
        {"VOX EAX Environ", 2, 0, 152, nullptr},
        {"VOX EAX Room Vol", 2, 0, 156, nullptr},
        {"VOX EAX Room HF", 2, 0, 160, nullptr},
        {"VOX EAX Decay Time", 2, 0, 164, nullptr},
        {"VOX EAX Decay HF", 2, 0, 168, nullptr},
        {"VOX EAX Reflect", 2, 0, 172, nullptr},
        {"VOX EAX Reflect Delay", 2, 0, 176, nullptr},
        {"VOX EAX Reverb", 2, 0, 180, nullptr},
        {"VOX EAX Rev Delay", 2, 0, 184, nullptr},
        {"InheritEnvrionment", 2, 0, 188, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    sub_0000000140AE50C0(&pArg1->n500);
    sub_00000001419D8B70(pArg1->p518);
    pArg1->p518 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SoundTbls.cpp", 200);
    Object_140AE0180_1 tLocal1;
    sub_0000000140AE3CD0(&pArg1->n500, sub_0000000140AE1E70(&tLocal1, 3, (void*)"soundenviron", aLocal2));
    sub_00000001409482D0(&tLocal1);
}
