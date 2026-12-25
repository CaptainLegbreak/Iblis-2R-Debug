// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143EDD4A0;
struct Object_143EDD4A0_1;
struct Object_143EDD4A0_2;
struct Object_143EDD4A0_3;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct Object_143EDD4A0_3
{
    void* _unk0x00[2];
};
struct Object_143EDD4A0_2
{
    void* _unk0x00[2];
};
struct Object_143EDD4A0_1
{
    void* _unk0x00[2];
};
struct Object_143EDD4A0
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};
struct Object_140356B90
{
    void* _unk0x00[36];
};
struct sub_0000000140355A80_Arg : Object_140356B90
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
void sub_0000000143EDEF60(void*, void*);   // 0x0000000143EDEF60

// 0x0000000143EDD4A0
void sub_0000000143EDD4A0(Object_143EDD4A0* pArg1, void* pArg2)
{
    if (pArg1->n198)
    {
        sub_0000000140355A80_Arg tLocal1{sub_000000014035B680((void*)"OptionsPanelMessage", (void*)19), sub_000000014035B680((void*)"CancelChanges", (void*)13)};
        sub_0000000140390D80(&tLocal1, pArg2);
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"OptionsPanelMessage", (void*)19), sub_000000014035B680((void*)"AcceptChanges", (void*)13)};
        sub_0000000140390D80(&tLocal2, pArg2);
        void* pLocal3 = sub_00000001406A3090(&tLocal1);
        void* pLocal4 = sub_00000001406A3090(&tLocal2);
        Object_143EDD4A0_1 tLocal5;
        Object_143EDD4A0_1* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"SettingsChangedConfirmationDiscard"));
        Object_143EDD4A0_2 tLocal8;
        Object_143EDD4A0_2* pLocal9 = &tLocal8;
        void* pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"SettingsChangedConfirmationApply"));
        Object_143EDD4A0_3 tLocal11;
        Object_143EDD4A0_3* pLocal12 = &tLocal11;
        void* pLocal13 = sub_0000000140F44630(sub_0000000140384160(pLocal12, (void*)"SettingsChangedPrompt"));
        sub_00000001415907E0(pLocal13, pLocal10, pLocal7, pLocal4, pLocal3, 0);
        sub_0000000140356B90(&tLocal2);
        sub_0000000140356B90(&tLocal1);
        return;
    }
    sub_0000000143EDEF60(pArg1, pArg2);
}
