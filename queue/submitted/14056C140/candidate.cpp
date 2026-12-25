// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140572BA0;

extern char g_0000000149DCCD98[];   // 0x0000000149DCCD98
bool sub_0000000140568570(void*);   // 0x0000000140568570
bool sub_0000000140572740(void*, void*);   // 0x0000000140572740
void* sub_0000000140572BA0(Object_140572BA0**);   // 0x0000000140572BA0
void* sub_0000000140572CA0(void*, void*, int);   // 0x0000000140572CA0
void* sub_0000000140577700(void*, void*);   // 0x0000000140577700
void* sub_0000000140577C50(void*, void*);   // 0x0000000140577C50
void* sub_0000000140577D90(void*, void*, void*);   // 0x0000000140577D90

// 0x000000014056C140
void sub_000000014056C140()
{
    void* pLocal1;
    sub_0000000140577700(g_0000000149DCCD98, &pLocal1);
    void* pLocal2;
    while (sub_0000000140572740(&pLocal1, sub_0000000140577C50(g_0000000149DCCD98, &pLocal2)))
    {
        void* pLocal3;
        sub_0000000140572CA0(&pLocal1, &pLocal3, 0);
        bool bLocal4 = sub_0000000140568570(sub_0000000140572BA0((Object_140572BA0**)(&pLocal3)));
        if (!bLocal4)
        {
            void* pLocal5 = pLocal3;
            void* pLocal6;
            sub_0000000140577D90(g_0000000149DCCD98, &pLocal6, pLocal5);
            continue;
        }
    }
}
