// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453346F0;
struct Object_1453346F0_1;
struct Object_1453346F0_1
{
    Object_1453346F0_1* p00;                // 0x00
};
struct Object_1453346F0
{
    Object_1453346F0_1* p00;                // 0x00
};

void sub_00000001453347E0(void*);   // 0x00000001453347E0
void sub_0000000145334820(void*);   // 0x0000000145334820

// 0x00000001453346F0
void* sub_00000001453346F0(Object_1453346F0* pArg1)
{
    sub_00000001453347E0(pArg1);
    Object_1453346F0_1* pLocal1 = pArg1->p00;
    if (pLocal1)
    {
        pArg1->p00 = pLocal1->p00;
        pLocal1->p00 = nullptr;
    }
    sub_0000000145334820(pArg1);
    return pLocal1;
}
