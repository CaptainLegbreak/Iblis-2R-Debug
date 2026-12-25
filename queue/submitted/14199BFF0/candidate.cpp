// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AF733F8[];   // 0x000000014AF733F8
int sub_000000014199F620(void*);   // 0x000000014199F620
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void sub_000000014378F8B0(void*);   // 0x000000014378F8B0
bool sub_000000014378F980(void*);   // 0x000000014378F980

// 0x000000014199BFF0
void sub_000000014199BFF0()
{
    if (sub_000000014378F980(g_000000014AF733F8))
        sub_000000014378F8B0(g_000000014AF733F8);
    int nLocal1 = sub_000000014378F7B0(g_000000014AF733F8, (void*)sub_000000014199F620, nullptr, 0);
}
