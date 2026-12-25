// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B2130;
struct Object_1444696B0_1;
struct Object_1444696B0_3;
struct Object_14447DFD0;

extern char g_000000014022DF00[];   // 0x000000014022DF00
extern char g_000000014022DFD0[];   // 0x000000014022DFD0
extern char g_000000014022E0A0[];   // 0x000000014022E0A0
extern char g_000000014022E1A0[];   // 0x000000014022E1A0
extern void* g_000000014B8A0E88;   // 0x000000014B8A0E88
extern char g_000000014B8A0EB0[];   // 0x000000014B8A0EB0
// iblis: differs only its bytes are used here
extern void* g_000000014B8A0EB8;   // 0x000000014B8A0EB8
extern void* g_000000014B8A0EC0;   // 0x000000014B8A0EC0
extern void* g_000000014B8A0EC8;   // 0x000000014B8A0EC8
extern void* g_000000014B8A0ED0;   // 0x000000014B8A0ED0
extern void* g_000000014B8A0ED8;   // 0x000000014B8A0ED8
extern void* g_000000014B8A0EE0;   // 0x000000014B8A0EE0
extern void* g_000000014B8A0EE8;   // 0x000000014B8A0EE8
extern void* g_000000014B8A0EF0;   // 0x000000014B8A0EF0
extern void* g_000000014B8A0EF8;   // 0x000000014B8A0EF8
extern void* g_000000014B8A0F00;   // 0x000000014B8A0F00
extern void* g_000000014B8A0F08;   // 0x000000014B8A0F08
extern void* g_000000014B8A0F10;   // 0x000000014B8A0F10
void sub_00000001443B7C30(void*, void*, int, int);   // 0x00000001443B7C30
void sub_00000001443B7DE0(void*, void*, int, int);   // 0x00000001443B7DE0
void sub_00000001443B7FE0(void*, void*, int, int);   // 0x00000001443B7FE0
int sub_00000001443CEE40();   // 0x00000001443CEE40
void* sub_00000001443F0810(short*, short*, long long, long long*);   // 0x00000001443F0810
void sub_00000001443F08E0(void*, void*, int);   // 0x00000001443F08E0
void sub_000000014440A990(void*, int, void*, void*, int, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014440A990
void sub_000000014440B130(short*, short*, int, int);   // 0x000000014440B130
void sub_000000014440B370(short*, short*, int, int);   // 0x000000014440B370
void sub_000000014440B5B0(short*, short*, int, int);   // 0x000000014440B5B0
void sub_000000014440B7E0(void*, void*, int);   // 0x000000014440B7E0
void sub_000000014440F3E0(void*, int, void*, void*, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014440F3E0
void sub_0000000144411180(void*, void*, int, int);   // 0x0000000144411180
void sub_00000001444113C0(void*, void*, int, int);   // 0x00000001444113C0
void sub_0000000144411550(void*, void*, int, int);   // 0x0000000144411550
void sub_00000001444223B0(void*, int, void*, void*, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001444223B0
void sub_00000001444250E0(void*, void*, int, int, void*, void*, void*);   // 0x00000001444250E0
void sub_0000000144425450(void*, void*, int, int, void*, void*, void*);   // 0x0000000144425450
void sub_0000000144425940(void*, void*, int, int, void*, void*, void*);   // 0x0000000144425940
void sub_00000001444696B0(Object_1444696B0_1*, Object_1444696B0_3*, int, int);   // 0x00000001444696B0
void sub_0000000144469870(void*, void*, int, int);   // 0x0000000144469870
void sub_0000000144469BE0(void*, void*, int, int);   // 0x0000000144469BE0
void sub_000000014446C0E0(short*, long long, int, void*, short*, short*, void*, short*, short*, short*, short*, short*);   // 0x000000014446C0E0
void sub_000000014446DC10(void*, void*, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014446DC10
void sub_000000014446E940(void*, void*);   // 0x000000014446E940
void sub_000000014447DFD0(Object_14447DFD0*, Object_1443B2130*);   // 0x000000014447DFD0
void sub_000000014447F2A0(void*, int, void*, int, int, int, int, void*, void*);   // 0x000000014447F2A0

// 0x00000001443CF120
void sub_00000001443CF120()
{
    int nLocal1 = sub_00000001443CEE40();
    g_000000014B8A0F10 = (void*)sub_00000001443F0810;
    if (nLocal1 & 4)
    {
        g_000000014B8A0F10 = g_000000014022DF00;
    }
    g_000000014B8A0F08 = (void*)sub_00000001443F08E0;
    if (nLocal1 & 4)
    {
        g_000000014B8A0F08 = g_000000014022DFD0;
    }
    g_000000014B8A0F00 = (void*)sub_000000014440A990;
    if (nLocal1 & 4)
    {
        g_000000014B8A0F00 = (void*)sub_000000014440F3E0;
    }
    if (nLocal1 & 16)
    {
        g_000000014B8A0F00 = (void*)sub_00000001444223B0;
    }
    g_000000014B8A0EF8 = (void*)sub_000000014440B130;
    if (nLocal1 & 4)
    {
        g_000000014B8A0EF8 = (void*)sub_0000000144411180;
    }
    g_000000014B8A0EF0 = (void*)sub_000000014440B370;
    if (nLocal1 & 4)
    {
        g_000000014B8A0EF0 = (void*)sub_00000001444113C0;
    }
    g_000000014B8A0EE8 = (void*)sub_000000014440B5B0;
    if (nLocal1 & 4)
    {
        g_000000014B8A0EE8 = (void*)sub_0000000144411550;
    }
    g_000000014B8A0EE0 = (void*)sub_00000001444250E0;
    if (nLocal1 & 8)
    {
        g_000000014B8A0EE0 = (void*)sub_0000000144425450;
    }
    if (nLocal1 & 32)
    {
        g_000000014B8A0EE0 = (void*)sub_0000000144425940;
    }
    g_000000014B8A0ED8 = (void*)sub_000000014440B7E0;
    if (nLocal1 & 4)
    {
        g_000000014B8A0ED8 = g_000000014022E0A0;
    }
    g_000000014B8A0ED0 = (void*)sub_00000001443B7C30;
    if (nLocal1 & 4)
    {
        g_000000014B8A0ED0 = (void*)sub_00000001444696B0;
    }
    g_000000014B8A0EC8 = (void*)sub_00000001443B7DE0;
    if (nLocal1 & 4)
    {
        g_000000014B8A0EC8 = (void*)sub_0000000144469870;
    }
    g_000000014B8A0EC0 = (void*)sub_00000001443B7FE0;
    if (nLocal1 & 4)
    {
        g_000000014B8A0EC0 = (void*)sub_0000000144469BE0;
    }
    g_000000014B8A0EB8 = (void*)sub_000000014446C0E0;
    if (nLocal1 & 4)
    {
        g_000000014B8A0EB8 = (void*)sub_000000014446DC10;
    }
    *(long long*)g_000000014B8A0EB0 = (long long)sub_000000014446E940;
    if (nLocal1 & 16)
    {
        *(long long*)g_000000014B8A0EB0 = (long long)sub_000000014447DFD0;
    }
    g_000000014B8A0E88 = (void*)sub_000000014447F2A0;
    if (nLocal1 & 4)
    {
        g_000000014B8A0E88 = g_000000014022E1A0;
    }
}
