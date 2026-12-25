// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct Handler_1406013D0;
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
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001406B4530();   // 0x00000001406B4530
bool sub_0000000140726220(void*);   // 0x0000000140726220
void sub_000000014088DF50(void*);   // 0x000000014088DF50
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x00000001407248E0
void sub_00000001407248E0(void* pArg1)
{
    sub_000000014088DF50(pArg1);
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        if (sub_0000000140726220(pArg1))
        {
            StringView_1406013D0 tLocal2;
            unsigned char nLocal3;
            sub_00000001403353E0(&tLocal2, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptHoldToPopulateBelt")), (unsigned long long)sub_0000000140335370(&nLocal3));
            sub_00000001415DE3C0(pLocal1, 4, (StringView_1406013D0 const*)(&tLocal2));
            FreeBuffer(*(Buffer*)(&tLocal2));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 4);
    }
}
