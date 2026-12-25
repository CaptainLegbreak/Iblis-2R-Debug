// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000144A4F6B0(void*, void*, void*, unsigned char);   // 0x0000000144A4F6B0

// 0x0000000144823730
int sub_0000000144823730(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)pArg4, (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal4));
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal6));
    int nLocal7 = sub_0000000144A4F6B0(&tLocal5, &tLocal3, &tLocal1, 0);
    FreeBuffer(tLocal5);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    return nLocal7;
}
