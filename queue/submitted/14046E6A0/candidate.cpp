// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355D20;
struct Object_14046E6A0;
struct Object_140477AC0;
struct Object_14046E6A0
{
    char _unk0x00[0x70];
};
struct Object_140355D20
{
    char _unk0x00[0x60];
};

extern char g_0000000149D565E0[];   // 0x0000000149D565E0
extern unsigned char g_0000000149D56648;   // 0x0000000149D56648
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_000000014046E210(void*);   // 0x000000014046E210
void* sub_000000014046E2E0(void*);   // 0x000000014046E2E0
void sub_0000000140470AE0(void*, void*);   // 0x0000000140470AE0
void sub_00000001404772D0(void*);   // 0x00000001404772D0
void sub_00000001404775C0(void*, void*);   // 0x00000001404775C0
bool sub_0000000140477AC0(Object_140477AC0*);   // 0x0000000140477AC0
void* sub_0000000140481420(void*);   // 0x0000000140481420

// 0x000000014046E6A0
void sub_000000014046E6A0()
{
    if (!sub_0000000140477AC0((Object_140477AC0*)g_0000000149D565E0))
    {
        Object_14046E6A0 tLocal1;
        sub_00000001404775C0(g_0000000149D565E0, sub_000000014046E2E0(&tLocal1));
        sub_00000001404772D0(&tLocal1);
        if (sub_0000000140477AC0((Object_140477AC0*)g_0000000149D565E0))
            g_0000000149D56648 = 1;
        else
        {
            Object_140355D20 tLocal2;
            sub_0000000140470AE0(g_0000000149D565E0, sub_000000014046E210(&tLocal2));
            sub_0000000140355D20(&tLocal2);
        }
    }
    sub_0000000140481420(g_0000000149D565E0);
}
