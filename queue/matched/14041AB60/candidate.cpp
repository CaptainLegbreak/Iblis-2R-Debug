// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041AB60;
struct Object_14041AB60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};

void* sub_000000014041AD80(void*, void*, void*, unsigned char);   // 0x000000014041AD80
void sub_000000014041B100(void*, void*);   // 0x000000014041B100
void* sub_000000014041B4B0(void*, void*, void*);   // 0x000000014041B4B0
void* sub_000000014041B590(void*, void*);   // 0x000000014041B590
void* sub_000000014041B5D0(void*, void*);   // 0x000000014041B5D0
void* sub_00000001404206B0(void*, void*, void*, void*);   // 0x00000001404206B0

// 0x000000014041AB60
void* sub_000000014041AB60(short** pArg1, short* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_000000014041B5D0(pArg3, pArg4);
    Object_14041AB60 tLocal3;
    sub_00000001404206B0(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_000000014041B590(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_000000014041B100(&pLocal4, pLocal2);
        sub_000000014041B4B0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_000000014041AD80(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
