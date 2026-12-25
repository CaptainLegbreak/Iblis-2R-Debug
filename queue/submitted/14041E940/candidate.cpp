// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14041E940)();

extern int g_0000000149A403F4;   // 0x0000000149A403F4
extern Fn_14041E940 g_000000014AF733B0;   // 0x000000014AF733B0
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* sub_000000014041CD30(void*);   // 0x000000014041CD30
void* bcToSeconds(void*);   // 0x000000014041FFC0
bool sub_0000000140421010(void*);   // 0x0000000140421010
void sub_000000014378FC30(void*);   // 0x000000014378FC30
class blz
{
public:
    static unsigned long long GetSystemTime();   // 0x0000000143794CB0
};

// 0x000000014041E940
void sub_000000014041E940(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)blz::GetSystemTime();
    while (!sub_0000000140421010(sub_000000014041CD30(pArg2)))
    {
        if (g_000000014AF733B0)
        {
            void* pLocal2;
            void* pLocal3;
            if ((long long)(pLocal2 = (pLocal3 = (void*)blz::GetSystemTime(), sub_0000000140419150(pLocal3, pLocal1)), bcToSeconds(pLocal2)) > (long long)g_0000000149A403F4)
                g_000000014AF733B0();
            else
            {
                void* pLocal4 = sub_00000001403622E0((void*)1);
                sub_000000014378FC30(pLocal4);
            }
        }
    }
}
