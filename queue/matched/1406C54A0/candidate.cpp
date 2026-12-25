// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C54A0;
struct Object_1406C54A0_1;
struct Object_1406C54A0_2;
struct Object_1406C54A0_3;
struct Object_1406C54A0_4;
struct Object_1406C92E0_1;
struct Object_1406C54A0_4
{
    void* _unk0x00[2];
};
struct Object_1406C54A0_3
{
    char _unk0x00[0x34];
    unsigned short n34;                     // 0x34
};
struct Object_1406C54A0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};
struct Object_1406C54A0_1
{
    char _unk0x00[0x10];
};
struct Object_1406C54A0
{
    char _unk0x00[0x24];
};
struct Object_1406C92E0_1
{
    void* sub_00000001406C9AE0(unsigned long long, void*);   // 0x00000001406C9AE0
};

extern char g_0000000149E8A170[];   // 0x0000000149E8A170
extern int g_0000000149E8A1C8;   // 0x0000000149E8A1C8
extern char g_0000000149E8A1D0[];   // 0x0000000149E8A1D0
extern int g_0000000149E8AEF4;   // 0x0000000149E8AEF4
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
bool sub_000000014060C5D0(void*);   // 0x000000014060C5D0
void sub_00000001406C5270(int, unsigned char);   // 0x00000001406C5270
int sub_00000001406C53B0();   // 0x00000001406C53B0
void sub_00000001406C53E0();   // 0x00000001406C53E0
void* sub_00000001406C7330(void*);   // 0x00000001406C7330
void* sub_00000001406C77F0(void*);   // 0x00000001406C77F0
void sub_00000001406C7B10(void*);   // 0x00000001406C7B10
void sub_00000001406C7BB0(void*);   // 0x00000001406C7BB0
void* sub_00000001406C7C40(void*, void*);   // 0x00000001406C7C40
void* sub_00000001406C7E70(void*, void*);   // 0x00000001406C7E70
void sub_00000001406C9040(void*);   // 0x00000001406C9040
void* sub_00000001406C9C40(void*);   // 0x00000001406C9C40
bool sub_000000014155CF10();   // 0x000000014155CF10
void* sub_000000014155CF70();   // 0x000000014155CF70
void* sub_00000001415662E0(void*, int, unsigned char);   // 0x00000001415662E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406C54A0
int sub_00000001406C54A0()
{
    if (!sub_000000014155CF10())
        return 0;
    (void)(g_0000000149E8A1C8 == 0 || (_wassert((wchar_t const*)L"!sgfSoundChannelsActive", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundChan.cpp", 211), 0));
    void* pLocal1;
    sub_00000001406C7C40(g_0000000149E8A170, sub_00000001406C7330(&pLocal1));
    sub_00000001406C7B10(&pLocal1);
    sub_00000001406C9040(g_0000000149E8A1D0);
    Object_1406C54A0 tLocal2 = {};
    Object_1406C54A0_1 tLocal3;
    sub_00000001406C77F0(&tLocal3);
    ((Object_1406C92E0_1*)g_0000000149E8A1D0)->sub_00000001406C9AE0((unsigned long long)(unsigned int)(unsigned short)sub_00000001406C53B0(), &tLocal3);
    sub_00000001406C7BB0(&tLocal3);
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal4)
    {
        Object_1406C54A0_2* pLocal5 = (Object_1406C54A0_2*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal4);
        pLocal5->n10 = 0;
        if (nLocal4 < (unsigned long long)(unsigned int)((Object_1406C54A0_3*)sub_000000014155CF70())->n34)
            pLocal5->n10 = 0;
        else
            pLocal5->n10 = 6;
        Object_1406C54A0_4 tLocal6;
        Handle_14068CC20(&pLocal5->n00, sub_00000001415662E0(&tLocal6, pLocal5->n10, g_0000000149E8AEF4 != 0 ? true : false));
        sub_000000014060C040(&tLocal6);
        if (!sub_000000014060C5D0(&pLocal5->n00))
        {
            sub_00000001406C53E0();
            return 0;
        }
    }
    sub_00000001406C5270(0, 0);
    g_0000000149E8A1C8 = 1;
    return 1;
}
