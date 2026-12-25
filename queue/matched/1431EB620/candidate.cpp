// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EB620;
struct Object_1431EB620
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014B0796E0[];   // 0x000000014B0796E0
bool sub_00000001431EF0A0(void*, void*, unsigned char);   // 0x00000001431EF0A0
void* sub_00000001431F52F0(void*);   // 0x00000001431F52F0
void* sub_00000001431F5E60(void*);   // 0x00000001431F5E60

// 0x00000001431EB620
bool sub_00000001431EB620()
{
    Object_1431EB620 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001431F5E60(g_000000014B0796E0);
    void* pLocal5 = sub_00000001431F52F0(g_000000014B0796E0);
    return sub_00000001431EF0A0(pLocal5, pLocal4, nLocal3);
}
