// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14169C020;
struct Object_14169C020_1;
struct Object_14169C020_2;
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
struct Object_14169C020_2
{
    void* _unk0x00[2];
};
struct Object_14169C020_1
{
    void* _unk0x00[2];
};
struct Object_14169C020
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x14F];
    void* p3F0;                             // 0x3F0
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    char _unk0x00[0x120];
};

extern unsigned long long g_000000014ABD6BF8;   // 0x000000014ABD6BF8
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014169C020
void sub_000000014169C020(Object_14169C020* pArg1)
{
    if (pArg1->p3F0)
    {
        void* pLocal1 = pArg1->p3F0;
        sub_00000001416039B0(pLocal1, 1);
    }
    unsigned long long nLocal2 = TIME_GetNanoseconds();
    g_000000014ABD6BF8 = nLocal2;
    UISystem tLocal3;
    sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    sub_0000000140390D80(&tLocal3, sub_0000000140699950(pArg1));
    if (pArg1->n2A0)
    {
        void* pLocal4 = sub_00000001406A3090(&tLocal3);
        Object_14169C020_1 tLocal5;
        Object_14169C020_1* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"strOk"));
        Object_14169C020_2 tLocal8;
        Object_14169C020_2* pLocal9 = &tLocal8;
        void* pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"ReportThanks"));
        sub_0000000141590370(pLocal10, pLocal7, pLocal4, 0);
    }
    else
        (&tLocal3)->Broadcast();
    sub_0000000140356B90((Object_140356B90*)(&tLocal3));
}
