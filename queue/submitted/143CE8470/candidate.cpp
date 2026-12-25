// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8470;
struct Object_143CE8470_1;
struct Object_143CE8470_1
{
    char _unk0x00[0x10];
};
struct Object_143CE8470
{
    char _unk0x00[0xF010];
    unsigned char nF010;                    // 0xF010
};

bool sub_0000000143CEDDD0(void*, void*);   // 0x0000000143CEDDD0
void* sub_0000000143CF7950(void*);   // 0x0000000143CF7950
void* sub_0000000143CFE720(void*);   // 0x0000000143CFE720
void* sub_0000000143D00030(void*);   // 0x0000000143D00030
void* sub_0000000143D02440(void*);   // 0x0000000143D02440
void* sub_0000000143DE9830(void*);   // 0x0000000143DE9830

// 0x0000000143CE8470
bool sub_0000000143CE8470(Object_143CE8470* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg1->nF010;
    Object_143CE8470_1* pLocal3 = (Object_143CE8470_1*)sub_0000000143D00030(pLocal2);
    for (Object_143CE8470_1* pLocal4 = (Object_143CE8470_1*)sub_0000000143D02440(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143CE8470_1* pLocal5 = pLocal3;
        if (sub_0000000143CEDDD0(pLocal5, nullptr) && sub_0000000143CFE720(sub_0000000143CF7950(pLocal5)) == pArg2)
        {
            bLocal1 = true;
            sub_0000000143DE9830(sub_0000000143CF7950(pLocal5));
        }
    }
    return bLocal1;
}
