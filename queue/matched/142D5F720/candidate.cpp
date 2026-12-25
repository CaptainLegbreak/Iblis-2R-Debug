// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0xC0];
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80

// 0x0000000142D5F720
void* sub_0000000142D5F720(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    sub_000000014052EE80(&tLocal1);
    D2Value1414FAA90Strc(pArg2, sub_00000001404109E0(&tLocal1, (void*)"data/hd/env/texture/terrain/path/%03d_PATH.texture", pArg3));
    FreeBuffer(tLocal1);
    return pArg2;
}
