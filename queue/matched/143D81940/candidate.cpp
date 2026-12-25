// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D81940;
struct Object_143D81940_1;
struct Object_143D81940_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_143D81940
{
    char _unk0x00[0x138];
};

void* sub_0000000143D81A80(void*, void*, void*, unsigned char);   // 0x0000000143D81A80
void sub_0000000143D81BE0(void*, void*);   // 0x0000000143D81BE0
void* sub_0000000143D81FB0(void*, void*, void*);   // 0x0000000143D81FB0
void* sub_0000000143D82030(void*, void*);   // 0x0000000143D82030
void* sub_0000000143D854C0(void*, void*, void*, void*);   // 0x0000000143D854C0

// 0x0000000143D81940
void* sub_0000000143D81940(Object_143D81940** pArg1, Object_143D81940* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000143D82030(pArg3, pArg4);
    Object_143D81940_1 tLocal3;
    sub_0000000143D854C0(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000143D82030(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000143D81BE0(&pLocal4, pLocal2);
        sub_0000000143D81FB0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000143D81A80(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
