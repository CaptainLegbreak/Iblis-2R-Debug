// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F51B50;
struct Object_140F54A90_Arg1;
struct Object_140F54A90_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140F51B50
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern char g_000000014A891000[];   // 0x000000014A891000
extern char g_000000014A89BA00[];   // 0x000000014A89BA00
bool sub_0000000140F54A90(Object_140F54A90_Arg1);   // 0x0000000140F54A90
void* sub_0000000140F68530(void*, void*);   // 0x0000000140F68530

// 0x0000000140F51B50
void* sub_0000000140F51B50(Object_140F51B50* pArg1)
{
    void* pLocal1 = nullptr;
    if (sub_0000000140F54A90(*(Object_140F54A90_Arg1*)pArg1))
    {
        void* pLocal2 = pArg1->n00 == 0 ? g_000000014A891000 : g_000000014A89BA00;
        void* pLocal3 = pArg1->p08;
        void* pLocal4 = *(void**)sub_0000000140F68530(pLocal2, pLocal3);
        if (pLocal4)
            pLocal1 = pLocal4;
    }
    return pLocal1;
}
