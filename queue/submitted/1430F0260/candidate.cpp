// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430F0260;
struct Object_1430F0260_1;
struct Object_1430F0260_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x38F];
};
struct Object_1430F0260
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430F0260
void sub_00000001430F0260(Object_1430F0260_1* pArg1, Object_1430F0260* pArg2)
{
    void* pLocal1 = &pArg2->n348;
    for (unsigned int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
    {
        void* pLocal3 = &pArg1[(int)nLocal2].n18;
        sub_00000001430C18B0(pLocal3, pLocal1);
    }
}
