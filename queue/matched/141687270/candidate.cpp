// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141687270;
struct Object_141687270
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
};

void sub_00000001416172B0(void*, float, unsigned char);   // 0x00000001416172B0
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001416871D0(void*);   // 0x00000001416871D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141687270
void sub_0000000141687270(Object_141687270* pArg1)
{
    if (pArg1->pC0)
    {
        void* pLocal1 = pArg1->pC0;
        float fLocal2 = sub_00000001416871D0(pArg1);
        sub_00000001416172B0(pLocal1, fLocal2, 1);
    }
}
