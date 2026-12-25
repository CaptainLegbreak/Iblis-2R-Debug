// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14138C660;
struct Object_14138C660_1;
struct Object_14138C660_1
{
    char _unk0x00[0x60];
    float f60;                              // 0x60
    float f64;                              // 0x64
};
struct Object_14138C660
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
};

int sub_00000001409F68C0(void*);   // 0x00000001409F68C0
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000141420A60(float);   // 0x0000000141420A60
float sub_0000000141420A80(void*);   // 0x0000000141420A80

// 0x000000014138C660
void sub_000000014138C660(void* pArg1, int nArg2, Object_14138C660_1* pArg3, Object_14138C660* pArg4)
{
    int* pLocal1 = pArg4->p08;
    if ((*pLocal1 == 0 || *pLocal1 == 1) && sub_00000001409F68C0(pLocal1))
    {
        pArg3->f60 = sub_0000000141420A80(pLocal1);
        pArg3->f64 = sub_0000000141420A60(pArg3->f60);
        return;
    }
    pArg3->f60 = 0.0f;
    pArg3->f64 = 0.0f;
}
