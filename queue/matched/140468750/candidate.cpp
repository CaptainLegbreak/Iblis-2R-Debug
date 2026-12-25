// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140468C10;
struct Object_140468750;
struct Object_140468750
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};

extern char g_0000000149D46F40[];   // 0x0000000149D46F40
extern char g_0000000149D46FE0[];   // 0x0000000149D46FE0
extern Object_140468C10* g_0000000149D4B880;   // 0x0000000149D4B880
void sub_000000014046D0C0(void*, void*);   // 0x000000014046D0C0
void sub_000000014046D120(void*, void*);   // 0x000000014046D120

// 0x0000000140468750
void sub_0000000140468750()
{
    Object_140468750* pLocal1 = (Object_140468750*)g_0000000149D4B880;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p28;
        if (pLocal1->p38)
        {
            sub_000000014046D120(g_0000000149D46FE0, pLocal1->p38);
        }
        sub_000000014046D0C0(g_0000000149D46F40, pLocal1);
        pLocal1 = (Object_140468750*)pLocal2;
    }
    g_0000000149D4B880 = 0;
}
