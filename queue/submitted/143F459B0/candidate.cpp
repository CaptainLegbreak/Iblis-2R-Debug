// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct Object_140533650;
struct Object_143F459B0;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143F459B0
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern int g_000000014B844D1C;   // 0x000000014B844D1C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_00000001406991F0(void*);   // 0x00000001406991F0
bool sub_00000001406A37C0(void*);   // 0x00000001406A37C0
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void* sub_00000001416C6200(void*);   // 0x00000001416C6200
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
bool sub_0000000143F48510(int);   // 0x0000000143F48510
bool sub_0000000143F48640(void*, void*, void*, void*);   // 0x0000000143F48640

// 0x0000000143F459B0
void sub_0000000143F459B0(void* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        bool bLocal2 = false;
        if (g_000000014B844D1C != 3 && sub_00000001415B5DE0(pArg1))
        {
            void* pLocal3 = sub_00000001406991F0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
            if (pLocal3 && sub_00000001406A37C0(&((Object_143F459B0*)sub_00000001416C6200(pLocal3))->n110))
            {
                int nLocal4 = *(int*)sub_00000001404C5B80(sub_00000001416C6200(pLocal3));
                bLocal2 = sub_0000000143F48510(nLocal4);
            }
        }
        if (bLocal2)
        {
            Buffer tLocal5;
            StringView_1406013D0 tLocal6;
            unsigned char nLocal7;
            sub_00000001403353E0(&tLocal6, (void const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal5, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatStringStandalone")), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptAssignSkillPoint")))), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal6));
            FreeBuffer(*(Buffer*)(&tLocal6));
            FreeBuffer(tLocal5);
        }
        else
            sub_00000001415DE6A0(pLocal1, 0);
        if (sub_00000001415B5DE0(pArg1) && sub_0000000143F48640(pArg1, nullptr, nullptr, nullptr))
        {
            StringView_1406013D0 tLocal8;
            unsigned char nLocal9;
            sub_00000001403353E0(&tLocal8, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptBindSkillButton")), (unsigned long long)sub_0000000140335370(&nLocal9));
            sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal8));
            FreeBuffer(*(Buffer*)(&tLocal8));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 1);
    }
}
