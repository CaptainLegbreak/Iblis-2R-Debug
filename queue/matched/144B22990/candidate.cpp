// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void* sub_0000000144AF4DF0(void*, int);   // 0x0000000144AF4DF0
void sub_0000000144AFE5A0(void*, void*, void*);   // 0x0000000144AFE5A0

// 0x0000000144B22990
void sub_0000000144B22990(void** pArg1, void* pArg2, int nArg3, int* pArg4, int nArg5)
{
    if (nArg3 == 4)
    {
        int nLocal1 = *pArg4;
        void* pLocal2 = sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(*pArg1, (void*)"\t"), pArg2), (void*)" (");
        void* pLocal3 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal2, nArg3), (void*)") : ");
        sub_00000001403BD1A0(sub_0000000144AF4DF0(pLocal3, nLocal1), (void*)"\n");
        return;
    }
    Buffer tLocal4;
    InlineString16(&tLocal4);
    sub_0000000144AFE5A0(pArg4, (void*)(unsigned long long)(unsigned int)nArg5, &tLocal4);
    void* pLocal5 = sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(*pArg1, (void*)"\t"), pArg2), (void*)" (");
    sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(sub_0000000144A359F0(pLocal5, nArg3), (void*)") : "), &tLocal4), (void*)"\n");
    FreeBuffer(tLocal4);
}
