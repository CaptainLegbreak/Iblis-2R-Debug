// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431861E0;
struct Object_1431861E0_1;
struct Object_1431861E0_1
{
    char _unk0x00[0x130];
};
struct Object_1431861E0
{
    Object_1431861E0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143064610(void*);   // 0x0000000143064610
void sub_00000001431847F0(void*, void*, void*, unsigned char);   // 0x00000001431847F0

// 0x00000001431861E0
void* sub_00000001431861E0(void* pArg1, Object_1431861E0* pArg2)
{
    sub_0000000143064610(pArg1);
    unsigned char nLocal1;
    sub_00000001431847F0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
