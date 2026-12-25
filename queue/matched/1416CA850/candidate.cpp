// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct Object_0000000140755B80;
struct Object_140384120_1;
struct Object_140533650;
struct Object_1415A2C20;
struct Object_1415A2DD0;
struct Object_1415B6640;
struct Object_1415DEAA0;
struct Object_14168FC70;
struct Object_1416CA850;
struct Object_1416CA850_1;
struct Object_1416CC1A0;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1416CA850_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1416CA850
{
    char _unk0x00[0x198];
    Object_1415DEAA0* p198;                 // 0x198
};
struct Object_140384120_1
{
    void* _unk0x00[2];
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct Object_14168FC70
{
    char _unk0x00[0x110];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F82080(void*);   // 0x0000000140F82080
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool InFrontEnd();   // 0x000000014158F9C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_00000001415A2DD0(Object_1415A2DD0*);   // 0x00000001415A2DD0
void* sub_00000001415B6640(Object_1415B6640*);   // 0x00000001415B6640
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DEAA0(Object_1415DEAA0*);   // 0x00000001415DEAA0
bool sub_000000014162B6A0(void*);   // 0x000000014162B6A0
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_000000014168CC20(void*, Object_14168FC70*, Object_140384120_1*);   // 0x000000014168CC20
void* sub_00000001416BA240(void*, int);   // 0x00000001416BA240
void* sub_00000001416CB9D0(void*);   // 0x00000001416CB9D0
int sub_00000001416CC1A0(Object_1416CC1A0*);   // 0x00000001416CC1A0

// 0x00000001416CA850
void sub_00000001416CA850(Object_1416CA850* pArg1)
{
    Object_1415DEAA0* pLocal1 = InFrontEnd() ? pArg1->p198 : (Object_1415DEAA0*)sub_00000001406B4530();
    if ((sub_0000000140336690() || sub_0000000140481490()) && pLocal1)
    {
        sub_00000001415DEAA0(pLocal1);
        Object_1415B6640* pLocal2 = (Object_1415B6640*)sub_000000014159DDA0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        Object_1416CC1A0* pLocal3 = nullptr;
        if (pLocal2 && (void*)sub_00000001415B6640(pLocal2) == (void*)pArg1)
            pLocal3 = (Object_1416CC1A0*)sub_00000001416CB9D0(sub_00000001415A2DD0((Object_1415A2DD0*)pLocal2));
        if (pLocal3 && !sub_00000001416CC1A0(pLocal3))
        {
            StringView_1406013D0 tLocal4;
            unsigned char nLocal5;
            sub_00000001403353E0(&tLocal4, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ShowContextMenu")), (unsigned long long)sub_0000000140335370(&nLocal5));
            sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal4));
            FreeBuffer(*(Buffer*)(&tLocal4));
            if (!InFrontEnd())
            {
                StringView_1406013D0 tLocal6;
                unsigned char nLocal7;
                sub_00000001403353E0(&tLocal6, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ContextMenuInviteToGroup")), (unsigned long long)sub_0000000140335370(&nLocal7));
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 1, (StringView_1406013D0 const*)(&tLocal6));
                FreeBuffer(*(Buffer*)(&tLocal6));
            }
            Object_1416CA850_1* pLocal8 = (Object_1416CA850_1*)sub_00000001416BA240(pLocal3, sub_00000001415A2C20((Object_1415A2C20*)pLocal2));
            if (pLocal8)
            {
                Object_0000000140755B80* pLocal9 = sub_000000014168C990();
                Object_140384120_1 tLocal10;
                sub_0000000140384160(&tLocal10, sub_000000014033DC20(&pLocal8->n10));
                Object_14168FC70 tLocal11;
                sub_000000014168CC20(pLocal9, &tLocal11, &tLocal10);
                if (sub_000000014162B6A0(&tLocal11))
                {
                    StringView_1406013D0 tLocal12;
                    unsigned char nLocal13;
                    sub_00000001403353E0(&tLocal12, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ContextMenuJoinGame")), (unsigned long long)sub_0000000140335370(&nLocal13));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 2, (StringView_1406013D0 const*)(&tLocal12));
                    FreeBuffer(*(Buffer*)(&tLocal12));
                }
                sub_0000000140F82080(&tLocal11);
            }
        }
        if (sub_0000000140481490() && pLocal3 && sub_00000001416CC1A0(pLocal3) == 5)
        {
            StringView_1406013D0 tLocal14;
            unsigned char nLocal15;
            sub_00000001403353E0(&tLocal14, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ShowContextMenu")), (unsigned long long)sub_0000000140335370(&nLocal15));
            sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal14));
            FreeBuffer(*(Buffer*)(&tLocal14));
        }
        if (!InFrontEnd())
        {
            StringView_1406013D0 tLocal16;
            unsigned char nLocal17;
            sub_00000001403353E0(&tLocal16, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"PartyScreenTitle")), (unsigned long long)sub_0000000140335370(&nLocal17));
            sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 10, (StringView_1406013D0 const*)(&tLocal16));
            FreeBuffer(*(Buffer*)(&tLocal16));
        }
        StringView_1406013D0 tLocal18;
        unsigned char nLocal19;
        sub_00000001403353E0(&tLocal18, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptCloseMenu")), (unsigned long long)sub_0000000140335370(&nLocal19));
        sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 23, (StringView_1406013D0 const*)(&tLocal18));
        FreeBuffer(*(Buffer*)(&tLocal18));
    }
}
