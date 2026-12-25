// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E0E000;
struct Object_143E0E000_1;
struct Object_143E0E000_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_143E0E000
{
    char _unk0x00[0x28];
};

void* sub_00000001405D6F30(void*, void*);   // 0x00000001405D6F30
void* sub_0000000141A14580(void*, void*, void*, void*);   // 0x0000000141A14580
void* sub_0000000143E0E140(void*, void*, void*, unsigned char);   // 0x0000000143E0E140
void* sub_0000000143E0E2B0(void*, void*);   // 0x0000000143E0E2B0
void* sub_0000000143E0E390(void*, void*, void*);   // 0x0000000143E0E390
void* sub_0000000143E0E410(void*, void*);   // 0x0000000143E0E410

// 0x0000000143E0E000
void* sub_0000000143E0E000(Object_143E0E000** pArg1, Object_143E0E000* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000143E0E410(pArg3, pArg4);
    Object_143E0E000_1 tLocal3;
    sub_0000000141A14580(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_00000001405D6F30(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000143E0E2B0(&pLocal4, pLocal2);
        sub_0000000143E0E390(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000143E0E140(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
