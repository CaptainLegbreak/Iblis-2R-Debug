// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Object_140356B90;
struct Object_14074C0B0;
struct Object_1415A2C20;
struct Object_143F13980;
struct Object_143F13980_1;
struct Object_143F13980_2;
struct Object_143F13980_3;
struct Object_143F13980_4;
struct Object_143F13980_5;
struct StringView_1406013D0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_143F13980_5
{
    void* _unk0x00[2];
};
struct Object_143F13980_4
{
    void* _unk0x00[2];
};
struct Object_143F13980_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F13980_2
{
    char _unk0x00[0x90];
};
struct Object_143F13980_1
{
    char _unk0x00[0x90];
};
struct Object_143F13980
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct StringView_1406013D0
{
    char _unk0x00[0x30];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x830];
    Object_14074C0B0* p830;                 // 0x830
    char _unk0x838[0x10];
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140512880();   // 0x0000000140512880
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_00000001406B4530();   // 0x00000001406B4530
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415E6740(void*, void*);   // 0x00000001415E6740
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
bool sub_00000001416A17F0(void*);   // 0x00000001416A17F0
void* sub_0000000143F148C0(void*, sub_000000014035B680_Base, sub_000000014035B680_Base, void*);   // 0x0000000143F148C0
bool sub_0000000143F15020(void*, int);   // 0x0000000143F15020

// 0x0000000143F13980
void sub_0000000143F13980(D2UIWidgetStrc* pArg1, Object_143F13980* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F13980* pLocal2 = pArg2;
    Object_143F13980_1 tLocal3;
    Object_143F13980_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50() && sub_00000001415E72F0(pArg1))
    {
        Object_143F13980_3* pLocal6 = (Object_143F13980_3*)sub_0000000140699530(pArg2);
        if (pLocal6->n10 == 0 && pArg1->p830)
        {
            sub_00000001416A17F0(pArg1->p830);
            Handler_1406013D0* pLocal7 = (Handler_1406013D0*)sub_00000001406B4530();
            if (pLocal7)
            {
                unsigned char nLocal8;
                void* pLocal9 = sub_0000000140335370(&nLocal8);
                void* pLocal10;
                if (sub_000000014074C0B0(pArg1->p830))
                {
                    Object_143F13980_4 tLocal11;
                    Object_143F13980_4* pLocal12 = &tLocal11;
                    pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal12, (void*)"LootFilterDisableRule"));
                }
                else
                {
                    Object_143F13980_5 tLocal13;
                    Object_143F13980_5* pLocal14 = &tLocal13;
                    pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal14, (void*)"LootFilterEnableRule"));
                }
                StringView_1406013D0 tLocal15;
                sub_00000001403353E0(&tLocal15, (void const*)pLocal10, (unsigned long long)pLocal9);
                sub_00000001415DE3C0(pLocal7, 0, (StringView_1406013D0 const*)(&tLocal15));
                FreeBuffer(*(Buffer*)(&tLocal15));
            }
            nLocal1 = 1;
        }
        if (pLocal6->n10 == 2 && pArg1->p858)
        {
            sub_00000001416A17F0(pArg1->p858);
            nLocal1 = 1;
        }
        if (pLocal6->n10 == 1)
        {
            int nLocal16 = sub_00000001415A2C20((Object_1415A2C20*)pArg1);
            Object_140356B90 tLocal17;
            ((UISystem*)sub_0000000143F148C0(&tLocal17, sub_000000014035B680_Arg((void*)"LootFilterProfilePanelMessage", (void*)29), sub_000000014035B680_Arg((void*)"OpenEditRulePanel", (void*)17), &nLocal16))->Broadcast();
            sub_0000000140356B90(&tLocal17);
            nLocal1 = 1;
        }
        void* pLocal18;
        int nLocal19;
        unsigned char nLocal20;
        if (pLocal6->n10 == 12 && pArg1->p848 && (nLocal20 = (pLocal18 = sub_0000000140512880(), (nLocal19 = sub_0000000140367E00(), sub_0000000143F15020(pLocal18, nLocal19)))))
        {
            sub_00000001416A17F0(pArg1->p848);
            nLocal1 = 1;
        }
        void* pLocal21;
        int nLocal22;
        unsigned char nLocal23;
        if (pLocal6->n10 == 13 && pArg1->p850 && (nLocal23 = (pLocal21 = sub_0000000140512880(), (nLocal22 = sub_0000000140367E00(), sub_0000000143F15020(pLocal21, nLocal22)))))
        {
            sub_00000001416A17F0(pArg1->p850);
            nLocal1 = 1;
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415E6740(pArg1, pArg2);
}
