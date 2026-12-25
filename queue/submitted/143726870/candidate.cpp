// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143726870;
struct Object_143726870
{
    void* p00;                          // 0x00
};

extern char g_000000014B086590[];   // 0x000000014B086590
void sub_0000000143726400(void*);   // 0x0000000143726400
void* sub_0000000143729990(void*);   // 0x0000000143729990
void sub_0000000143729A30(void*);   // 0x0000000143729A30
void* sub_0000000143729B90(void*);   // 0x0000000143729B90

// 0x0000000143726870
bool sub_0000000143726870()
{
    if (!sub_0000000143729B90(g_000000014B086590))
    {
        return false;
    }
    void* pLocal1 = ((Object_143726870*)sub_0000000143729990(g_000000014B086590))->p00;
    sub_0000000143726400(pLocal1);
    sub_0000000143729A30(g_000000014B086590);
    return true;
}
