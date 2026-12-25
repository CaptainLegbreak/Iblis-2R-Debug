// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern bool g_000000014AADFBB3;   // 0x000000014AADFBB3
extern char g_000000014AADFC18[];   // 0x000000014AADFC18
void* sub_0000000141573220(void*, void*, void*, void*, void*, void*);   // 0x0000000141573220
void sub_0000000141575B70(void*);   // 0x0000000141575B70
void* sub_0000000141576130(void*, void*);   // 0x0000000141576130
bool sub_0000000141576A10(void*);   // 0x0000000141576A10
void* sub_0000000141576B40(void*);   // 0x0000000141576B40
void sub_000000014157A3D0(void*);   // 0x000000014157A3D0

// 0x000000014156A310
void sub_000000014156A310()
{
    g_000000014AADFBB3 = !g_000000014AADFBB3;
    if (g_000000014AADFBB3)
    {
        if (!sub_0000000141576A10(g_000000014AADFC18))
        {
            int nLocal1 = 0;
            int nLocal2 = 5;
            void* pLocal3 = nullptr;
            unsigned char nLocal4 = 0;
            void* pLocal5;
            sub_0000000141576130(g_000000014AADFC18, sub_0000000141573220(&pLocal5, (void*)"data/", &nLocal1, &nLocal2, &pLocal3, &nLocal4));
            sub_0000000141575B70(&pLocal5);
        }
        return;
    }
    if (sub_0000000141576A10(g_000000014AADFC18))
        sub_000000014157A3D0(sub_0000000141576B40(g_000000014AADFC18));
}
