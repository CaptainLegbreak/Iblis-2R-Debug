// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412AB4E0;
struct Object_1412AB4E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
};

void* sub_0000000141181E10(void*, void*, void*);   // 0x0000000141181E10
void* sub_00000001411837B0(void*, void*);   // 0x00000001411837B0
void* sub_00000001413DA660(void*);   // 0x00000001413DA660

// 0x00000001412AB4E0
void* sub_00000001412AB4E0(Object_1412AB4E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1412AB4E0* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    sub_0000000141181E10(pLocal1, &pLocal2, &pLocal3);
    void* pLocal4 = &pArg1->n10;
    void* pLocal5 = pArg4;
    sub_00000001411837B0(pLocal4, &pLocal5);
    pArg1->p18 = sub_00000001413DA660(pArg1);
    return pArg1;
}
