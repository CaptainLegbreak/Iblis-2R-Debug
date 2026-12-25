// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159CA00;
struct Setting_0000000140093760;
struct Object_14159CA00
{
    void* _unk0x00[2];
};

extern int g_000000014AAE20F0;   // 0x000000014AAE20F0
extern int g_000000014AAE20F4;   // 0x000000014AAE20F4
extern char g_000000014AAE2520[];   // 0x000000014AAE2520
extern char g_000000014AAE2588[];   // 0x000000014AAE2588
extern char g_000000014AAE2590[];   // 0x000000014AAE2590
Setting_0000000140093760* sub_0000000140580600();   // 0x0000000140580600
Setting_0000000140093760* sub_0000000140580700();   // 0x0000000140580700
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_00000001415A5560(void*, void*);   // 0x00000001415A5560
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437AC9B0(void*);   // 0x00000001437AC9B0

// 0x000000014159CA00
void sub_000000014159CA00(void* pArg1)
{
    Object_14159CA00 tLocal1;
    sub_0000000140A26B90(&tLocal1, g_000000014AAE2590);
    sub_00000001415A5560(g_000000014AAE2520, pArg1);
    g_000000014AAE20F4 = sub_0000000142A47E70(sub_0000000140580700());
    g_000000014AAE20F0 = sub_0000000142A47E70(sub_0000000140580600()) / 10;
    sub_00000001437AC9B0(g_000000014AAE2588);
    sub_0000000140A26BD0(&tLocal1);
}
