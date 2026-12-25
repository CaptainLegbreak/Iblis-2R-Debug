// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8720;
struct Object_143CE8720_1;
struct Object_143CE8720_1
{
    char _unk0x00[0xF028];
    unsigned char nF028;                    // 0xF028
};
struct Object_143CE8720
{
    void* _unk0x00[5];
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143CF75D0(void*, void*);   // 0x0000000143CF75D0
void* sub_0000000143CFE7A0(void*);   // 0x0000000143CFE7A0
void sub_0000000143DD7550(void*, void*);   // 0x0000000143DD7550

// 0x0000000143CE8720
void sub_0000000143CE8720(Object_143CE8720_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143CE8720 tLocal1;
    Object_143CE8720* pLocal2 = &tLocal1;
    sub_0000000143DD7550(pArg2, D2Value1414FAA90Strc(pLocal2, pArg3));
    void* pLocal3 = &pArg1->nF028;
    void* pLocal4 = sub_0000000143CFE7A0(pArg2);
    *(void**)sub_0000000143CF75D0(pLocal3, &pLocal4) = pArg2;
}
