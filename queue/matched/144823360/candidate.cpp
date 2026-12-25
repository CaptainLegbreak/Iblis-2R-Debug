// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_00000001448231E0(void*, void*, void*, void*);   // 0x00000001448231E0
void* sub_000000014482A550(void*);   // 0x000000014482A550
void* sub_0000000144A51670(void*, void*);   // 0x0000000144A51670
void sub_0000000144A51950(void*, void*, void*, int);   // 0x0000000144A51950
void* sub_0000000144A524E0(void*);   // 0x0000000144A524E0

// 0x0000000144823360
int sub_0000000144823360(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    Buffer tLocal2;
    sub_0000000144A51950(&tLocal2, pArg2, sub_0000000144A524E0(&tLocal1), 2);
    Buffer* pLocal3 = &tLocal2;
    FreeBuffer(tLocal1);
    void* pLocal4 = sub_000000014482A550(pArg3);
    void* pLocal5 = sub_000000014033DC20(pLocal3);
    Buffer tLocal6;
    void* pLocal7 = sub_000000014033DC20(sub_0000000144A51670(&tLocal6, pArg2));
    int nLocal8 = sub_00000001448231E0(pArg1, pLocal7, pLocal5, pLocal4);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal2);
    return nLocal8;
}
