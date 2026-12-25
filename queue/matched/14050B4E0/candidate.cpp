// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14050B4E0;
struct Object_14050B4E0
{
    char _unk0x00[0xFF];
    unsigned char nFF;                      // 0xFF
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000143C66E70(void*);   // 0x0000000143C66E70

// 0x000000014050B4E0
int sub_000000014050B4E0(Object_14050B4E0* pArg1)
{
    Object_14050B4E0* pLocal1 = pArg1;
    if (pLocal1)
    {
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)(&pLocal1->nFF), (unsigned long long)sub_0000000140335370(&nLocal3));
        int nLocal4 = sub_0000000143C66E70(&tLocal2);
        FreeBuffer(tLocal2);
        return nLocal4 == 2 ? 1 : 0;
    }
    return 0;
}
