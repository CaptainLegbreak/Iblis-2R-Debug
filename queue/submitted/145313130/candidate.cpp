// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_00000001451A2EC0(void*, unsigned char);   // 0x00000001451A2EC0
void* sub_00000001453133D0(void*, void*);   // 0x00000001453133D0
void* sub_00000001453134B0(void*);   // 0x00000001453134B0
void* sub_00000001453134C0(void*);   // 0x00000001453134C0

// 0x0000000145313130
void* sub_0000000145313130(void* pArg1, void* pArg2)
{
    int nLocal1;
    sub_00000001453133D0(pArg1, &nLocal1);
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_00000001453134C0(&nLocal1);
    void* pLocal5 = sub_00000001453134B0(&nLocal1);
    Buffer tLocal6;
    sub_00000001403840C0(&tLocal6, pLocal5, pLocal4, pLocal3);
    D2Value1414FAA90Strc(pArg2, sub_00000001451A2EC0(&tLocal6, 0));
    FreeBuffer(tLocal6);
    return pArg2;
}
