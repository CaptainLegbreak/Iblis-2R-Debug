// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143717C90)(void*, void*, int, void*);
struct Object_143718450;
struct Object_143718530;

extern long long g_000000014824CEC8;   // 0x000000014824CEC8
void* sub_0000000143718450(Object_143718450*);   // 0x0000000143718450
int sub_00000001437184F0(void*);   // 0x00000001437184F0
void* sub_0000000143718530(Object_143718530*);   // 0x0000000143718530
void* sub_0000000143718650(void*);   // 0x0000000143718650
void* sub_0000000143718670(void*, void*);   // 0x0000000143718670
void* sub_0000000143718700(void*);   // 0x0000000143718700
int sub_00000001437199B0(void*, void*, int, void*);   // 0x00000001437199B0

// 0x0000000143717C90
void sub_0000000143717C90(void* pArg1, Fn_143717C90 pArg2, void* pArg3)
{
    Fn_143717C90 pLocal1 = pArg2 ? pArg2 : (Fn_143717C90)(void*)sub_00000001437199B0;
    Object_143718450* pLocal2 = (Object_143718450*)sub_0000000143718670(pArg1, (void*)(-g_000000014824CEC8));
    while (pLocal2 && !sub_00000001437184F0(pLocal2))
    {
        pLocal1(sub_0000000143718650(pLocal2), sub_0000000143718450(pLocal2), !(int)(long long)sub_0000000143718530((Object_143718530*)pLocal2) ? 1 : 0, pArg3);
        pLocal2 = (Object_143718450*)sub_0000000143718700(pLocal2);
    }
}
