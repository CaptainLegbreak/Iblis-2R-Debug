// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_0000000143CA1600_Record;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510258];
    unsigned char n510258;                  // 0x510258
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CB9CA0(void*, void*, void*);   // 0x0000000143CB9CA0

// 0x0000000143C5D300
bool sub_0000000143C5D300(int* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = &sub_0000000143CA1600()->n510258;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"season_limit", (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_0000000143CB9CA0(pLocal2, &tLocal3, &tLocal1);
    FreeBuffer(tLocal3);
    if (!sub_00000001403975D0(&tLocal1))
    {
        *pArg1 = sub_0000000143A6B4B0((char const*)sub_000000014033DC20(&tLocal1));
        bool bLocal5 = true;
        FreeBuffer(tLocal1);
        return bLocal5;
    }
    bool bLocal6 = false;
    FreeBuffer(tLocal1);
    return bLocal6;
}
