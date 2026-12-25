// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct Object_140533650;
struct Object_1406A3D40;
struct Object_1415DE930_1;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;
struct sub_0000000149E89E20_Static;
struct sub_0000000149E89E30_Static;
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
struct sub_0000000149E89E20_Static
{
    sub_0000000149E89E20_Static();   // 0x00000001406B7010
    ~sub_0000000149E89E20_Static();   // 0x00000001406B73D0
    void* _unk0x00[1];
};
struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    sub_0000000149E89E30_Static();   // 0x0000000140600F20
    void* _unk0x00[6];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403A95E0(void*);   // 0x00000001403A95E0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
int sub_0000000140536D40();   // 0x0000000140536D40
void* sub_00000001406991F0(void*);   // 0x00000001406991F0
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void* sub_00000001406B4530();   // 0x00000001406B4530
void sub_00000001406B5C60(void*, void*);   // 0x00000001406B5C60
void sub_00000001406B5CF0(void*, void*);   // 0x00000001406B5CF0
void* sub_00000001406B7C60(void*);   // 0x00000001406B7C60
void* sub_00000001406B7C80(void*);   // 0x00000001406B7C80
void* sub_00000001406B7CD0(void*);   // 0x00000001406B7CD0
bool sub_00000001406B9A50(void*);   // 0x00000001406B9A50
bool sub_00000001406B9A70(void*);   // 0x00000001406B9A70
void sub_00000001406BAA80(void*);   // 0x00000001406BAA80
void* sub_00000001406BAC60(void*);   // 0x00000001406BAC60
void* sub_00000001406BACD0(void*);   // 0x00000001406BACD0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE930(Object_1415DE930_1*, int, void*);   // 0x00000001415DE930

// 0x00000001406B4DF0
void sub_00000001406B4DF0(void* pArg1)
{
    static sub_0000000149E89E20_Static s_t149E89E20;
    static sub_0000000149E89E30_Static s_t149E89E30;
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
        if (pLocal2 && !sub_00000001403975D0(sub_00000001406B7C80(pLocal2)) && (!sub_00000001406991F0(pLocal2) || !sub_00000001406A3D40((Object_1406A3D40*)sub_00000001406991F0(pLocal2))))
        {
            StringView_1406013D0* pLocal3 = (StringView_1406013D0*)sub_00000001406B7C80(pLocal2);
            int nLocal4 = *(int*)sub_00000001406B7C60(pLocal2);
            sub_00000001415DE3C0(pLocal1, nLocal4, (StringView_1406013D0 const*)pLocal3);
            sub_00000001406B5CF0(&s_t149E89E20, sub_00000001406B7C60(pLocal2));
            sub_00000001406B5C60(&s_t149E89E30, sub_00000001406B7C80(pLocal2));
        }
        else if (sub_00000001406B9A70(&s_t149E89E20) && sub_00000001406B9A50(&s_t149E89E30))
        {
            void* pLocal5 = sub_00000001406BAC60(&s_t149E89E30);
            int nLocal6 = *(int*)sub_00000001406BACD0(&s_t149E89E20);
            sub_00000001415DE930((Object_1415DE930_1*)pLocal1, nLocal6, pLocal5);
            sub_00000001406BAA80(&s_t149E89E20);
            sub_00000001403A95E0(&s_t149E89E30);
        }
        if (pLocal2 && !sub_00000001403975D0(sub_00000001406B7CD0(pLocal2)))
        {
            sub_00000001415DE3C0(pLocal1, 23, (StringView_1406013D0 const*)sub_00000001406B7CD0(pLocal2));
            return;
        }
        if (sub_0000000140536D40() == 5)
        {
            StringView_1406013D0 tLocal7;
            unsigned char nLocal8;
            sub_00000001403353E0(&tLocal7, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptSpellCancel")), (unsigned long long)sub_0000000140335370(&nLocal8));
            sub_00000001415DE3C0(pLocal1, 23, (StringView_1406013D0 const*)(&tLocal7));
            FreeBuffer(*(Buffer*)(&tLocal7));
            return;
        }
        StringView_1406013D0 tLocal9;
        unsigned char nLocal10;
        sub_00000001403353E0(&tLocal9, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerPromptCloseMenu")), (unsigned long long)sub_0000000140335370(&nLocal10));
        sub_00000001415DE3C0(pLocal1, 23, (StringView_1406013D0 const*)(&tLocal9));
        FreeBuffer(*(Buffer*)(&tLocal9));
    }
}
