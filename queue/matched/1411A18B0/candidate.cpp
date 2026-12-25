// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411A18B0;
struct Object_1411A18B0
{
    void* _unk0x00[4];
};

void sub_00000001411D9D30(void*, unsigned char, void*);   // 0x00000001411D9D30
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141245A60(void*, void*, void*, void*);   // 0x0000000141245A60

// 0x00000001411A18B0
void sub_00000001411A18B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411A18B0 tLocal1;
    void* pLocal2 = sub_0000000141245A60(&tLocal1, pArg2, pArg3, pArg4);
    unsigned char nLocal3;
    unsigned char nLocal4 = nLocal3;
    sub_00000001411D9D30(pArg1, nLocal4, pLocal2);
}
