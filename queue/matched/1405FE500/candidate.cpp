// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1405FE500;
struct Object_1405FE500
{
    char _unk0x00[0x30];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140344440(void*);   // 0x0000000140344440
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void* sub_0000000140600E30(void*, void*);   // 0x0000000140600E30
void sub_00000001406011F0(void*, void*);   // 0x00000001406011F0

// 0x00000001405FE500
void* sub_00000001405FE500(void* pArg1, void* pArg2)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = *(void**)sub_0000000140344440(pArg2);
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    Object_1405FE500 tLocal5;
    void* pLocal6 = sub_0000000140600E30(&tLocal5, &tLocal4);
    sub_00000001406011F0(pLocal6, pArg1);
    sub_00000001403A6F00(&tLocal5);
    FreeBuffer(tLocal4);
    return pArg1;
}
