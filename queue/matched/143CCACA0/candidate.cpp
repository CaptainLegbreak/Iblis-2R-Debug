// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CCACA0;
struct Object_143CCACA0
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    char _unk0x28[0x28];
    int n50;                                // 0x50
    char _unk0x54[0xC];
    void* p60;                              // 0x60
    char _unk0x68[0x68];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_000000014197BE90(void*, void*);   // 0x000000014197BE90
void sub_0000000143CCEE20(void*, void*);   // 0x0000000143CCEE20

// 0x0000000143CCACA0
bool sub_0000000143CCACA0(void* pArg1, Object_143CCACA0* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (sub_000000014197BE90(pArg2[(long long)pArg3].p60, &tLocal2))
    {
        sub_0000000143CCEE20(&pArg2[(long long)pArg3].nD0, &tLocal2);
        pArg2[(long long)pArg3].n50 = 3;
        ++pArg2->n20;
        bLocal1 = true;
    }
    bool bLocal3 = bLocal1;
    FreeBuffer(tLocal2);
    return bLocal3;
}
