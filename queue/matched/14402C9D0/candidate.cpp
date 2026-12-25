// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_14072C2D0;
struct Object_1415DAAE0;
struct Owner_00000001413418C0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140F51880();   // 0x0000000140F51880
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
bool sub_000000014199DC00(int);   // 0x000000014199DC00

// 0x000000014402C9D0
void sub_000000014402C9D0(Owner_00000001413418C0* pArg1)
{
    Object_14072C2D0* pLocal1 = (Object_14072C2D0*)sub_00000001406A2C30(pArg1, (void*)"Offline");
    if (pLocal1)
    {
        if (sub_0000000140F6A800(1) >= (void*)30)
        {
            Buffer tLocal2;
            unsigned char nLocal3;
            sub_00000001403353E0(&tLocal2, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"StrConsoleCharacterLimitTooltip")), (unsigned long long)sub_0000000140335370(&nLocal3));
            sub_000000014072C2D0(pLocal1, &tLocal2);
            FreeBuffer(tLocal2);
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal1);
        }
        else
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal1);
    }
    Object_14072C2D0* pLocal4 = (Object_14072C2D0*)sub_00000001406A2C30(pArg1, (void*)"Online");
    if (pLocal4)
    {
        if (!sub_000000014199DC00(sub_0000000140367E00()))
        {
            Buffer tLocal5;
            unsigned char nLocal6;
            sub_00000001403353E0(&tLocal5, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"FrontEndMenuButtonOfflineTooltip")), (unsigned long long)sub_0000000140335370(&nLocal6));
            sub_000000014072C2D0(pLocal4, &tLocal5);
            FreeBuffer(tLocal5);
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal4);
        }
        else if (sub_0000000140F51880() && (unsigned long long)sub_0000000140F6A800(0) >= (unsigned long long)sub_0000000140F51880())
        {
            Buffer tLocal7;
            unsigned char nLocal8;
            sub_00000001403353E0(&tLocal7, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"StrConsoleCharacterLimitTooltip")), (unsigned long long)sub_0000000140335370(&nLocal8));
            sub_000000014072C2D0(pLocal4, &tLocal7);
            FreeBuffer(tLocal7);
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal4);
        }
        else
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal4);
    }
    Update(pArg1);
}
