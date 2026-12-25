// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370E630;
struct Object_14370E630
{
    char _unk0x00[0x80001];
    unsigned char an80001[1];               // 0x80001
};

void* sub_000000014370DCE0(void*, void*, void*);   // 0x000000014370DCE0
void* sub_0000000143711930(void*);   // 0x0000000143711930
void* sub_0000000143711BA0(void*, void*);   // 0x0000000143711BA0

// 0x000000014370E630
void* sub_000000014370E630(void* pArg1, void** pArg2, long long nArg3)
{
    void* pLocal1 = sub_0000000143711BA0(pArg2, &((Object_14370E630*)sub_0000000143711930(pArg2))->an80001[nArg3]);
    void* pLocal2 = *pArg2;
    sub_000000014370DCE0(pArg1, pLocal2, pLocal1);
    return pArg1;
}
