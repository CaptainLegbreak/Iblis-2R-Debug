// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EB690;
struct Object_1431EB690
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014B0796E0[];   // 0x000000014B0796E0
void* sub_00000001431EF840(void*, void*, void*, unsigned char);   // 0x00000001431EF840
void* sub_00000001431F52F0(void*);   // 0x00000001431F52F0
void* sub_00000001431F5E60(void*);   // 0x00000001431F5E60

// 0x00000001431EB690
void* sub_00000001431EB690()
{
    Object_1431EB690 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001431F5E60(g_000000014B0796E0);
    void* pLocal5 = sub_00000001431F52F0(g_000000014B0796E0);
    unsigned char nLocal6;
    return sub_00000001431EF840(&nLocal6, pLocal5, pLocal4, nLocal3);
}
