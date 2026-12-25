// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct Object_140533650;
struct Object_1406A3D40;
struct StringView_1406013D0;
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

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_00000001406991F0(void*);   // 0x00000001406991F0
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x00000001406A0690
void sub_00000001406A0690(void* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        Object_1406A3D40* pLocal2 = (Object_1406A3D40*)sub_00000001406991F0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        if (sub_00000001415B5DE0(pArg1) && pLocal2 && !sub_00000001406A3D40(pLocal2))
        {
            StringView_1406013D0 tLocal3;
            unsigned char nLocal4;
            sub_00000001403353E0(&tLocal3, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptTravelToWaypoint")), (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal3));
            FreeBuffer(*(Buffer*)(&tLocal3));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 0);
    }
}
