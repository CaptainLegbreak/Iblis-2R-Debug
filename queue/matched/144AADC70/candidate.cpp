// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000144A51950(void*, void*, void*, int);   // 0x0000000144A51950
bool sub_0000000144A52240(void*, void*, void*, unsigned char);   // 0x0000000144A52240
void* sub_0000000144A524E0(void*);   // 0x0000000144A524E0

// 0x0000000144AADC70
bool sub_0000000144AADC70(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    Buffer tLocal2;
    sub_0000000144A51950(&tLocal2, pArg1, sub_0000000144A524E0(&tLocal1), 2);
    FreeBuffer(tLocal1);
    bool bLocal3 = sub_0000000144A52240(sub_000000014033DC20(&tLocal2), pArg2, pArg3, 0);
    FreeBuffer(tLocal2);
    return bLocal3;
}
