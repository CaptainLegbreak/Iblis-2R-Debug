// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144951440;
struct Object_144951440
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144946D80(void*, void*);   // 0x0000000144946D80
void* sub_00000001449518C0(void*);   // 0x00000001449518C0

// 0x0000000144951440
void* sub_0000000144951440(Object_144951440* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)240, pArg2);
    void* pLocal2 = sub_00000001449518C0(&pArg1->n08);
    return sub_0000000144946D80(pLocal1, pLocal2);
}
