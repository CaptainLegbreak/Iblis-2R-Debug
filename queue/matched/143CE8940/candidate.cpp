// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8940;
struct Object_143CE8940_1;
struct Object_143CE8940_2;
struct Object_143CE8940_3;
struct Object_143CE8940_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143CE8940_2
{
    void* _unk0x00[4];
};
struct Object_143CE8940_1
{
    void* _unk0x00[3];
};
struct Object_143CE8940
{
    char _unk0x00[0xF028];
    unsigned char nF028;                    // 0xF028
};

bool sub_0000000143CF74E0(void*, void*);   // 0x0000000143CF74E0
void* sub_0000000143CF7970(void*);   // 0x0000000143CF7970
void* sub_0000000143D022F0(void*, void*);   // 0x0000000143D022F0
void* sub_0000000143D03020(void*, void*, void*);   // 0x0000000143D03020

// 0x0000000143CE8940
void* sub_0000000143CE8940(Object_143CE8940* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = &pArg1->nF028;
    Object_143CE8940_1 tLocal3;
    sub_0000000143D03020(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->nF028;
    Object_143CE8940_2 tLocal5;
    if (sub_0000000143CF74E0(&tLocal3, sub_0000000143D022F0(pLocal4, &tLocal5)))
        pLocal1 = ((Object_143CE8940_3*)sub_0000000143CF7970(&tLocal3))->p08;
    return pLocal1;
}
