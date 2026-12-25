// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Object_14038FF10;
struct Object_143F6BDD0;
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
struct D2UIWidgetStrc
{
    char _unk0x00[0x67A];
    unsigned char n67A;                     // 0x67A
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
bool sub_0000000143F6BDD0(Object_143F6BDD0*, int*);   // 0x0000000143F6BDD0
void* sub_0000000143F6FA90(int);   // 0x0000000143F6FA90

// 0x0000000143F6F2C0
void sub_0000000143F6F2C0(D2UIWidgetStrc* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_0000000143F6FA90(14);
        bool bLocal3 = pLocal2 && sub_000000014038FF10(pLocal2) && sub_0000000143F6BDD0((Object_143F6BDD0*)pLocal2, nullptr);
        if (sub_00000001415E72F0(pArg1) && !pArg1->n67A && bLocal3)
        {
            StringView_1406013D0 tLocal4;
            unsigned char nLocal5;
            sub_00000001403353E0(&tLocal4, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"playQuestDialogue")), (unsigned long long)sub_0000000140335370(&nLocal5));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal4));
            FreeBuffer(*(Buffer*)(&tLocal4));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 0);
    }
}
