// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D65610;
struct Object_142D65610
{
    char _unk0x00[0xB8];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140530F90(void*, void*);   // 0x0000000140530F90
void* sub_0000000142D5F720(void*, void*, void*);   // 0x0000000142D5F720

// 0x0000000142D65610
void* sub_0000000142D65610(void** pArg1, void** pArg2, Object_142D65610* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Buffer tLocal1;
        sub_0000000140530F90(pArg3, sub_0000000142D5F720(&nArg4, &tLocal1, *pArg1));
        FreeBuffer(tLocal1);
    }
    return pArg3;
}
