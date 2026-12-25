// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402B1290;
struct Object_1402B1290_1;
struct Object_1402B1290_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1402B1290
{
    void* _unk0x00[6];
};

extern char g_0000000149D35168[];   // 0x0000000149D35168
void* sub_00000001403C6120(void*, unsigned char);   // 0x00000001403C6120
void* sub_00000001403D49E0(void*, void*, void*);   // 0x00000001403D49E0
void sub_0000000145B5D8A0();   // 0x0000000145B5D8A0

// 0x00000001402B1290
int sub_00000001402B1290()
{
    Object_1402B1290 tLocal1;
    Object_1402B1290* pLocal2 = &tLocal1;
    Object_1402B1290_1 tLocal3 = {};
    sub_00000001403D49E0(g_0000000149D35168, sub_00000001403C6120(pLocal2, tLocal3.n00), (void*)1000);
    return atexit(sub_0000000145B5D8A0);
}
