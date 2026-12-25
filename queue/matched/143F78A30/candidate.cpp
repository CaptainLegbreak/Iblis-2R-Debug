// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct Object_140533650;
struct Object_1406A3D40;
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
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_00000001406991F0(void*);   // 0x00000001406991F0
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void* sub_00000001406B4530();   // 0x00000001406B4530
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000143F78A30
void sub_0000000143F78A30(void* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        StringView_1406013D0 tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptViewAdvancedStats")), (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_00000001415DE3C0(pLocal1, 10, (StringView_1406013D0 const*)(&tLocal2));
        FreeBuffer(*(Buffer*)(&tLocal2));
        Object_1406A3D40* pLocal4 = (Object_1406A3D40*)sub_00000001406991F0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        if (sub_00000001415B5DE0(pArg1) && pLocal4 && !sub_00000001406A3D40(pLocal4) && STATLIST_GetUnitBaseStat(UnitGetControl(sub_0000000140367E00()), 4, 0) > 0)
        {
            Buffer tLocal5;
            StringView_1406013D0 tLocal6;
            unsigned char nLocal7;
            sub_00000001403353E0(&tLocal6, (void const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal5, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatStringStandalone")), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptAssignAllStatPoints")))), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_00000001415DE3C0(pLocal1, 4, (StringView_1406013D0 const*)(&tLocal6));
            FreeBuffer(*(Buffer*)(&tLocal6));
            FreeBuffer(tLocal5);
            Buffer tLocal8;
            StringView_1406013D0 tLocal9;
            unsigned char nLocal10;
            sub_00000001403353E0(&tLocal9, (void const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal8, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatStringStandalone")), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptAssignFiveStatPoints")))), (unsigned long long)sub_0000000140335370(&nLocal10));
            sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal9));
            FreeBuffer(*(Buffer*)(&tLocal9));
            FreeBuffer(tLocal8);
            Buffer tLocal11;
            StringView_1406013D0 tLocal12;
            unsigned char nLocal13;
            sub_00000001403353E0(&tLocal12, (void const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal11, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatStringStandalone")), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptAssignStatPoint")))), (unsigned long long)sub_0000000140335370(&nLocal13));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal12));
            FreeBuffer(*(Buffer*)(&tLocal12));
            FreeBuffer(tLocal11);
            return;
        }
        sub_00000001415DE6A0(pLocal1, 0);
        sub_00000001415DE6A0(pLocal1, 1);
        sub_00000001415DE6A0(pLocal1, 4);
    }
}
