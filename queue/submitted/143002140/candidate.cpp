// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143002140;
struct Object_143002140
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
};

void* sub_0000000143002630(void*, void*, unsigned char);   // 0x0000000143002630

// 0x0000000143002140
float sub_0000000143002140(void* pArg1, void* pArg2)
{
    float fLocal1 = 0.0f;
    unsigned char nLocal2 = 1;
    Object_143002140* pLocal3 = (Object_143002140*)sub_0000000143002630(pArg1, pArg2, 1);
    if (pLocal3)
        fLocal1 = pLocal3->f10;
    return fLocal1;
}
