// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14371AE30)(void*, void*);
struct Object_14371AE30;
struct Object_14371B2E0;
struct Object_14371AE30
{
    char _unk0x00[0x48];
    Fn_14371AE30 p48;                       // 0x48
};

extern Object_14371AE30** g_000000014B086100;   // 0x000000014B086100
// iblis: differs the types here are placeholders, and the code is the same
extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
void* sub_000000014371B2E0(Object_14371B2E0*);   // 0x000000014371B2E0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143B641B0(void*, int);   // 0x0000000143B641B0

// 0x000000014371AE30
void sub_000000014371AE30()
{
    g_000000014B086110 = sub_0000000143B641B0(sub_0000000140340ED0(OsGetMainWindow()), 0);
    g_000000014B08610C = 0;
    Object_14371B2E0* pLocal1 = (Object_14371B2E0*)operator new(64);
    g_000000014B086100 = pLocal1 ? (Object_14371AE30**)sub_000000014371B2E0(pLocal1) : nullptr;
    Fn_14371AE30 pLocal2 = (*g_000000014B086100)->p48;
    void* pLocal3 = sub_0000000140340ED0(OsGetMainWindow());
    pLocal2(g_000000014B086100, pLocal3);
}
