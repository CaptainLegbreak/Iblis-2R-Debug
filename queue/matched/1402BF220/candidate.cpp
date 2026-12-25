// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402BF220;
struct Object_1402BF220_1;
struct Object_1402BF220_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1402BF220
{
    void* _unk0x00[6];
};

extern char g_0000000149E8E898[];   // 0x0000000149E8E898
void* sub_00000001403D49E0(void*, void*, void*);   // 0x00000001403D49E0
void* sub_000000014082A600(void*, unsigned char);   // 0x000000014082A600
void sub_0000000145B61320();   // 0x0000000145B61320

// 0x00000001402BF220
int sub_00000001402BF220()
{
    Object_1402BF220 tLocal1;
    Object_1402BF220* pLocal2 = &tLocal1;
    Object_1402BF220_1 tLocal3 = {};
    sub_00000001403D49E0(g_0000000149E8E898, sub_000000014082A600(pLocal2, tLocal3.n00), (void*)0xBB8);
    return atexit(sub_0000000145B61320);
}
