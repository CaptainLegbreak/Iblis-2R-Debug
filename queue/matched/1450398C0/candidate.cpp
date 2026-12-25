// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
bool bcIsDebuggerPresent();   // 0x0000000143781E10
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x00000001450398C0
void Trap()
{
    if (bcIsDebuggerPresent())
    {
        __debugbreak();
        return;
    }
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Debug.cpp", 127);
        sub_0000000145039AC0(&tLocal1.n68, (void*)"Debug::Trap() invoked, but no debugger present");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
}
