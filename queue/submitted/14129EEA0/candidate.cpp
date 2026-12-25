// The code of 0x000000014129FB00 with other addresses and constants; the names are placeholders.
struct Object_14129EEA0;
struct Object_14129EEA0
{
    char _unk0x00[0x148];
    unsigned char n148;                      // 0x148
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void sub_00000001412A06F0(void*, void*);   // 0x00000001412A06F0

// 0x000000014129EEA0
void* sub_000000014129EEA0(Object_14129EEA0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001412A06F0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n148;
    sub_000000014052F3F0(pLocal2, pArg3);
    return pArg1;
}
