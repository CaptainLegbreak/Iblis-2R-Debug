// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Setting_0000000140098A80;
struct Setting_0000000140098BA0;
struct sub_0000000140C7B880_Owner;
struct sub_00000001415FBD30_Object;
struct sub_0000000140C7B880_Owner
{
    char _unk0x00[0x1E0];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
};

Setting_0000000140098A80* sub_0000000140451BE0();   // 0x0000000140451BE0
Setting_0000000140098BA0* sub_0000000140451CB0();   // 0x0000000140451CB0
void* sub_0000000140580530();   // 0x0000000140580530
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F3F9B0(sub_0000000140C7B880_Owner*);   // 0x0000000143F3F9B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F42A60
void sub_0000000143F42A60(sub_0000000140C7B880_Owner* pArg1)
{
    pArg1->n1E0 = sub_0000000142A47E70(sub_0000000140451BE0());
    pArg1->n1E4 = sub_0000000142A47E70(sub_0000000140451CB0());
    sub_00000001415FBD30_Object* pLocal1 = (sub_00000001415FBD30_Object*)sub_000000014074ADB0(pArg1, (void*)"TextToSpeechToggle");
    if (pLocal1)
        sub_00000001415FBDC0(pLocal1, sub_0000000142A47E70(sub_0000000140580530()) ? true : false);
    sub_0000000143F3F9B0(pArg1);
}
