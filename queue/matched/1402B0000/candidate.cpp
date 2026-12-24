// Written by port/gen2.py from the disassembly.

void sub_0000000140345450(void* pObject);   // 0x0000000140345450
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000145B5D270();   // 0x0000000145B5D270
extern char g_0000000149D2B540[];   // 0x0000000149D2B540

// 0x00000001402B0000
void sub_00000001402B0000()
{
    sub_0000000140345450(g_0000000149D2B540);
    atexit(sub_0000000145B5D270);
}
