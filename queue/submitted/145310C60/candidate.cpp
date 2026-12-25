// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014376F510(void*, void*, int);   // 0x000000014376F510
void* sub_0000000145A42C00(void*);   // 0x0000000145A42C00

// 0x0000000145310C60
void* sub_0000000145310C60(void* pArg1, void* pArg2)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_0000000145A42C00(pArg2);
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    void* pLocal5 = sub_000000014376F510(&tLocal4, nullptr, 10);
    FreeBuffer(tLocal4);
    return pLocal5;
}
