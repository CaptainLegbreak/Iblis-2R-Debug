// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Handler_1406013D0;
struct Handler_1406014D0;
struct Object_14074C0B0;
struct Object_143F13EB0;
struct StringView_1406013D0;
struct StringView_1406014D0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143F13EB0
{
    char _unk0x00[0x830];
    Object_14074C0B0* p830;                 // 0x830
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct StringView_1406014D0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001406B4530();   // 0x00000001406B4530
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE440(Handler_1406014D0*, int, StringView_1406014D0 const*);   // 0x00000001415DE440
void sub_0000000141684C00(void*);   // 0x0000000141684C00

// 0x0000000143F13EB0
void sub_0000000143F13EB0(Object_143F13EB0* pArg1)
{
    sub_0000000141684C00(pArg1);
    if (sub_0000000140336790())
    {
        Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
        if (pLocal1)
        {
            unsigned char nLocal2;
            void* pLocal3 = sub_0000000140335370(&nLocal2);
            void* pLocal4;
            if (sub_000000014074C0B0(pArg1->p830))
                pLocal4 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterDisableRule"));
            else
                pLocal4 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterEnableRule"));
            StringView_1406013D0 tLocal5;
            sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal5));
            FreeBuffer(*(Buffer*)(&tLocal5));
            StringView_1406013D0 tLocal6;
            unsigned char nLocal7;
            sub_00000001403353E0(&tLocal6, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterMoreOptions")), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)(&tLocal6));
            FreeBuffer(*(Buffer*)(&tLocal6));
            StringView_1406013D0 tLocal8;
            unsigned char nLocal9;
            sub_00000001403353E0(&tLocal8, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"EditRule")), (unsigned long long)sub_0000000140335370(&nLocal9));
            sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal8));
            FreeBuffer(*(Buffer*)(&tLocal8));
            StringView_1406014D0 tLocal10;
            unsigned char nLocal11;
            sub_00000001403353E0(&tLocal10, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterMoveRuleUp")), (unsigned long long)sub_0000000140335370(&nLocal11));
            sub_00000001415DE440((Handler_1406014D0*)pLocal1, 12, (StringView_1406014D0 const*)(&tLocal10));
            FreeBuffer(*(Buffer*)(&tLocal10));
            StringView_1406014D0 tLocal12;
            unsigned char nLocal13;
            sub_00000001403353E0(&tLocal12, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterMoveRuleDown")), (unsigned long long)sub_0000000140335370(&nLocal13));
            sub_00000001415DE440((Handler_1406014D0*)pLocal1, 13, (StringView_1406014D0 const*)(&tLocal12));
            FreeBuffer(*(Buffer*)(&tLocal12));
        }
    }
}
