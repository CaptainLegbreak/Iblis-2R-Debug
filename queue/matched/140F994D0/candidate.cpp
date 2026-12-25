// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140699A10;
struct Object_1406A3D20;
struct Object_14072C2D0;
struct Object_140F98150;
struct Object_140F994D0;
struct Object_140FA0D20;
struct Object_1415DAAE0;
struct sub_0000000140384160_Arg;
struct sub_0000000140F80830_Arg;
struct sub_0000000140F80830_Arg
{
    sub_0000000140F80830_Arg(unsigned char);   // 0x0000000140F80830
    sub_0000000140F80830_Arg(const sub_0000000140F80830_Arg&);
    char _unk0x00[0x8];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140F994D0
{
    char _unk0x00[0x124];
    unsigned char n124;                     // 0x124
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140F98150
{
    char _unk0x00[0x170];
    Object_1406A3D20* p170;                 // 0x170
    Object_140FA0D20* p178;                 // 0x178
};

extern unsigned char g_0000000145D941C4;   // 0x0000000145D941C4
extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403F6700();   // 0x00000001403F6700
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140F51880();   // 0x0000000140F51880
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
void* sub_0000000140F98150(Object_140F98150*, sub_0000000140F80830_Arg);   // 0x0000000140F98150
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here

// 0x0000000140F994D0
void sub_0000000140F994D0(Object_140F98150* pArg1)
{
    int nLocal1 = g_000000014A890FD4 == 1 ? 0 : 1;
    Object_14072C2D0* pLocal2 = (Object_14072C2D0*)sub_00000001406A2C30(pArg1, (void*)"CreateCharacter");
    if (pLocal2)
    {
        if (!sub_00000001406A3D20(pArg1->p170))
        {
            if (!sub_0000000143C5C640())
            {
                Buffer tLocal3;
                unsigned char nLocal4;
                sub_00000001403353E0(&tLocal3, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"FrontEndMenuButtonOfflineTooltip")), (unsigned long long)sub_0000000140335370(&nLocal4));
                sub_000000014072C2D0(pLocal2, &tLocal3);
                FreeBuffer(tLocal3);
                sub_00000001415DAAE0((Object_1415DAAE0*)pLocal2);
            }
            else if (sub_0000000140F51880() && (unsigned long long)sub_0000000140F6A800(nLocal1) >= (unsigned long long)sub_0000000140F51880())
            {
                Buffer tLocal5;
                unsigned char nLocal6;
                sub_00000001403353E0(&tLocal5, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"StrConsoleCharacterLimitTooltip")), (unsigned long long)sub_0000000140335370(&nLocal6));
                sub_000000014072C2D0(pLocal2, &tLocal5);
                FreeBuffer(tLocal5);
                sub_00000001415DAAE0((Object_1415DAAE0*)pLocal2);
            }
            else
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal2);
        }
        else
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal2);
    }
    void* pLocal7 = sub_0000000140FA0D20(pArg1->p178);
    D2ButtonWidgetStrc* pLocal8 = (D2ButtonWidgetStrc*)sub_00000001406A2C30(pArg1, (void*)"DeleteCharacter");
    if (pLocal8)
    {
        if (pLocal7)
            sub_00000001415DAB10(pLocal8);
        else
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal8);
    }
    D2ButtonWidgetStrc* pLocal9 = (D2ButtonWidgetStrc*)sub_00000001406A2C30(pArg1, (void*)"ConvertCharacter");
    if (pLocal9)
    {
        if (pLocal7)
        {
            Object_140F994D0* pLocal10 = (Object_140F994D0*)sub_0000000140F98150(pArg1, sub_0000000140F80830_Arg(g_0000000145D941C4));
            if (pLocal10)
            {
                if (Byte(pLocal10->n124) == Byte(1))
                {
                    sub_00000001415DAB10(pLocal9);
                    Buffer tLocal11;
                    unsigned char nLocal12;
                    sub_00000001403353E0(&tLocal11, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"CharacterSelectPanelConvertCharacter")), (unsigned long long)sub_0000000140335370(&nLocal12));
                    sub_0000000140699A10((Object_140699A10*)pLocal9, &tLocal11);
                    FreeBuffer(tLocal11);
                }
                else if (Byte(pLocal10->n124) == Byte(2) && sub_00000001403F6700())
                {
                    sub_00000001415DAB10(pLocal9);
                    Buffer tLocal13;
                    unsigned char nLocal14;
                    sub_00000001403353E0(&tLocal13, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"CharacterSelectPanelConvertCharacterGarden")), (unsigned long long)sub_0000000140335370(&nLocal14));
                    sub_0000000140699A10((Object_140699A10*)pLocal9, &tLocal13);
                    FreeBuffer(tLocal13);
                }
                else
                {
                    Buffer tLocal15;
                    unsigned char nLocal16;
                    sub_00000001403353E0(&tLocal15, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"CharacterSelectPanelConvertCharacterGarden")), (unsigned long long)sub_0000000140335370(&nLocal16));
                    sub_000000014072C2D0((Object_14072C2D0*)pLocal9, &tLocal15);
                    FreeBuffer(tLocal15);
                    sub_00000001415DAAE0((Object_1415DAAE0*)pLocal9);
                }
            }
            return;
        }
        sub_00000001415DAAE0((Object_1415DAAE0*)pLocal9);
    }
}
