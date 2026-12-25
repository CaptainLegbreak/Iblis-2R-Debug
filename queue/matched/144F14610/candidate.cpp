// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_00000001404819E0(void*, void*, void*);   // 0x00000001404819E0

// 0x0000000144F14610
int sub_0000000144F14610(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    void* pLocal3 = sub_00000001403840C0(&tLocal1, pArg2, pArg3, sub_0000000140335370(&nLocal2));
    void* pLocal4 = sub_00000001404819E0(pLocal3, pArg4, nullptr);
    FreeBuffer(tLocal1);
    if (pLocal4 != (void*)-1)
        return (int)pLocal4;
    return -1;
}
