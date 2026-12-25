// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DD7A0;
struct Object_1419DD7A0_1;
struct Object_1419DD7A0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_1419DD7A0
{
    char _unk0x00[0x20];
};

void* sub_00000001419DD990(void*, void*, void*, unsigned char);   // 0x00000001419DD990
void sub_00000001419DDC20(void*, void*);   // 0x00000001419DDC20
void* sub_00000001419DDC60(void*, void*, void*);   // 0x00000001419DDC60
void* sub_00000001419DDCD0(void*, void*);   // 0x00000001419DDCD0
void* sub_00000001419DDD50(void*, void*);   // 0x00000001419DDD50
void* sub_00000001419E2B20(void*, void*, void*, void*);   // 0x00000001419E2B20

// 0x00000001419DD7A0
void* sub_00000001419DD7A0(Object_1419DD7A0** pArg1, Object_1419DD7A0* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_00000001419DDD50(pArg3, pArg4);
    Object_1419DD7A0_1 tLocal3;
    sub_00000001419E2B20(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_00000001419DDCD0(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_00000001419DDC20(&pLocal4, pLocal2);
        sub_00000001419DDC60(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_00000001419DD990(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
