// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct Object_140533650;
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

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* GetItemInCursor();   // 0x000000014054CA80
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_0000000140550380(UNIT*, int);   // 0x0000000140550380
void* GetImbueItem();   // 0x0000000140698380
void* sub_000000014069F740(void*);   // 0x000000014069F740
void* sub_00000001406B4530();   // 0x00000001406B4530
int sub_0000000140729CF0();   // 0x0000000140729CF0
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x0000000140729D80
void sub_0000000140729D80(void* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = GetItemInCursor();
        if (pLocal2 && !GetImbueItem() && !sub_00000001404032B0(22))
        {
            StringView_1406013D0 tLocal3;
            unsigned char nLocal4;
            sub_00000001403353E0(&tLocal3, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptItemDropOnGround")), (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal3));
            FreeBuffer(*(Buffer*)(&tLocal3));
        }
        else if (!sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0())))
            sub_00000001415DE6A0(pLocal1, 1);
        UNIT* pLocal5 = (UNIT*)sub_0000000140A71480(UnitGetControl(sub_0000000140367E00()));
        if (pLocal5 && !pLocal2 && !sub_00000001404032B0(25) && sub_0000000140550380(pLocal5, sub_0000000140729CF0()))
        {
            StringView_1406013D0 tLocal6;
            unsigned char nLocal7;
            sub_00000001403353E0(&tLocal6, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptOpenCube")), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_00000001415DE3C0(pLocal1, 3, (StringView_1406013D0 const*)(&tLocal6));
            FreeBuffer(*(Buffer*)(&tLocal6));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 3);
    }
}
