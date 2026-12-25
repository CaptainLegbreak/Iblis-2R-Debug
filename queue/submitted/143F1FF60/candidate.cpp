// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct Handler_1406013D0;
struct Object_14074C0B0;
struct Object_143F1FF60;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143F1FF60
{
    char _unk0x00[0x860];
    Object_14074C0B0* p860;                 // 0x860
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001406B4530();   // 0x00000001406B4530
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0

// 0x0000000143F1FF60
void sub_0000000143F1FF60(Object_143F1FF60* pArg1)
{
    if (!pArg1->p860)
        return;
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2;
        if (!sub_000000014074C0B0(pArg1->p860))
            pLocal2 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterExpandCategory"));
        else
            pLocal2 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterCollapseCategory"));
        void* pLocal3 = pLocal2;
        StringView_1406013D0 tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)sub_0000000140335370(&nLocal5));
        sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)(&tLocal4));
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
}
