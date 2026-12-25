// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF8520;
struct Object_144FF8520_1;
struct Object_144FF8520_1
{
    void* p00;                              // 0x00
    Object_144FF8520* p08;                  // 0x08
};
struct Object_144FF8520
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC0D50(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FC0D50
void* sub_0000000144FF1BD0(void*);   // 0x0000000144FF1BD0
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_00000001450072A0(void*, void*);   // 0x00000001450072A0
void* sub_0000000145007310(void*);   // 0x0000000145007310
void sub_0000000145011030(void*);   // 0x0000000145011030
void sub_0000000145038290(void*, void*);   // 0x0000000145038290

// 0x0000000144FF8520
void* sub_0000000144FF8520(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = operator new(512);
    Object_144FF8520* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1C60(pArg8);
        void* pLocal4 = sub_0000000144FF1BD0(pArg7);
        void* pLocal5 = sub_0000000144FF1DA0(pArg6);
        void* pLocal6 = sub_0000000144FF1D80(pArg5);
        void* pLocal7 = sub_0000000144FF1D60(pArg4);
        void* pLocal8 = sub_0000000144FF1CA0(pArg3);
        void* pLocal9 = sub_0000000144FF1C80(pArg2);
        pLocal2 = (Object_144FF8520*)sub_0000000144FC0D50(pLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF8520* pLocal10 = pLocal2;
    void* pLocal11 = &pLocal10->n10;
    Object_144FF8520_1 tLocal12;
    sub_0000000145007310(&tLocal12);
    tLocal12.p00 = pLocal11;
    tLocal12.p08 = pLocal10;
    sub_0000000145038290(&tLocal12, pLocal11);
    sub_00000001450072A0(pArg1, &tLocal12);
    sub_0000000145011030(&tLocal12);
    return pArg1;
}
