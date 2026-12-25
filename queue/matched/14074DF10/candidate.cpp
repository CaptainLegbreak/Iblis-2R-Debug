// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct LootFilterString;
struct Object_140533650;
struct Object_14074DF10;
struct StringView_1406013D0;
struct UNIT;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_14074DF10
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_000000014069F740(void*);   // 0x000000014069F740
void* sub_00000001406B4530();   // 0x00000001406B4530
bool sub_000000014074F420(void*, void*, int);   // 0x000000014074F420
int sub_000000014074F4F0(void*);   // 0x000000014074F4F0
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x000000014074DF10
void sub_000000014074DF10(Object_14074DF10* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014158F7B0(1);
        bool bLocal3 = pLocal2 && sub_00000001415B5DE0(pLocal2);
        bool bLocal4 = sub_00000001415B5DE0(pArg1) || bLocal3;
        if (bLocal4 && pArg1->n168 == 1 && !GetItemInCursor())
        {
            LootFilterString tLocal5;
            InlineString16(&tLocal5);
            void* pLocal6 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strrepairallequip"));
            void* pLocal7 = sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
            void* pLocal8 = pLocal7 && (unsigned long long)sub_000000014088DBF0(pLocal7) == (unsigned long long)UnitGetControl(sub_0000000140367E00()) ? sub_000000014088DC80(pLocal7, nullptr) : nullptr;
            if (pLocal8 && sub_000000014074F420(pArg1, sub_000000014088DC80(pLocal7, nullptr), 0) && bLocal3)
                sub_0000000140387B90(&tLocal5, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"NPCRepairItems")));
            if (sub_000000014074F4F0(pArg1) > 0)
            {
                if (sub_00000001403975D0(&tLocal5))
                    sub_000000014033DA40(&tLocal5, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatStringStandalone")), pLocal6);
                else
                    sub_000000014033DA40(&tLocal5, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatString")), pLocal6);
            }
            if (sub_00000001403975D0(&tLocal5))
                sub_00000001415DE6A0(pLocal1, 3);
            else
                sub_00000001415DE3C0(pLocal1, 3, (StringView_1406013D0 const*)(&tLocal5));
            FreeBuffer(*(Buffer*)(&tLocal5));
            return;
        }
        if (bLocal4 && pArg1->n168 == 2)
        {
            StringView_1406013D0 tLocal9;
            unsigned char nLocal10;
            sub_00000001403353E0(&tLocal9, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"refresh")), (unsigned long long)sub_0000000140335370(&nLocal10));
            sub_00000001415DE3C0(pLocal1, 3, (StringView_1406013D0 const*)(&tLocal9));
            FreeBuffer(*(Buffer*)(&tLocal9));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 3);
    }
}
