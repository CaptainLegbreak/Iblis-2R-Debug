// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F6DE0;
struct Object_1415F6DE0_1;
struct Object_1415F6DE0_2;
struct Object_1415F6DE0_3;
struct Object_1415F6DE0_4;
struct Object_1415FB0D0_1;
struct Object_1415FB640_1;
struct Object_1415F6DE0_4
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};
struct Object_1415F6DE0_3
{
    char _unk0x00[0x2F0];
};
struct Object_1415F6DE0_2
{
    char _unk0x00[0x10];
};
struct Object_1415F6DE0_1
{
    char _unk0x00[0x10];
};
struct Object_1415F6DE0
{
    char _unk0x00[0x10];
};

extern char g_0000000145FA8351[];   // 0x0000000145FA8351
extern unsigned char g_000000014AAE1D75;   // 0x000000014AAE1D75
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
bool sub_00000001415F7400(void*, void*);   // 0x00000001415F7400
void sub_00000001415F7520(void*, unsigned char);   // 0x00000001415F7520
void sub_00000001415F8180(void*, void*, void*, void*, unsigned char);   // 0x00000001415F8180
float sub_00000001415F9FC0(void*);   // 0x00000001415F9FC0
void* sub_00000001415FA350(void*, void*);   // 0x00000001415FA350
void* sub_00000001415FB0D0(Object_1415FB0D0_1*);   // 0x00000001415FB0D0
void sub_00000001415FB640(Object_1415FB640_1*, void*);   // 0x00000001415FB640
void sub_0000000141695900(void*, void*, void*, void*, void*);   // 0x0000000141695900

// 0x00000001415F6DE0
void sub_00000001415F6DE0(Object_1415F6DE0_4* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    void* pLocal1;
    if (nArg4)
    {
        Object_1415F6DE0 tLocal2;
        Object_1415F6DE0* pLocal3 = &tLocal2;
        pLocal1 = sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"currentEquip"));
    }
    else
        pLocal1 = g_0000000145FA8351;
    void* pLocal4 = pLocal1;
    Object_1415F6DE0_1 tLocal5;
    Object_1415F6DE0_1* pLocal6 = &tLocal5;
    Object_1415F6DE0_2 tLocal7;
    tLocal7 = *(Object_1415F6DE0_2*)sub_000000014040D610(pLocal6, 0, 0, 0, 0);
    Object_1415F6DE0_3 tLocal8;
    sub_0000000141695900(&tLocal8, pArg2, &tLocal7, pArg3, pLocal4);
    void* pLocal9 = &pArg1->n168;
    void* pLocal10 = sub_00000001415FA350(pLocal9, nullptr);
    void* pLocal11 = sub_00000001415FB0D0((Object_1415FB0D0_1*)(&pArg1->n168));
    sub_00000001415F8180(pArg1, pLocal10, pLocal11, &tLocal8, nArg5);
    Object_1415FB640_1* pLocal12 = (Object_1415FB640_1*)(&pArg1->n168);
    sub_00000001415FB640(pLocal12, &tLocal8);
    if (!sub_00000001415F7400(pArg1, &tLocal8) || g_000000014AAE1D75)
        sub_00000001415F7520(pArg1, 0);
    sub_00000001415F9FC0(&tLocal8);
}
