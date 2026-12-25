// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EA8530;
struct Object_140EA8530_1;
struct UNIT;
struct Object_140EA8530_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140EA8530
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};

void sub_0000000140A0AA00(unsigned char, void*);   // 0x0000000140A0AA00
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void sub_0000000140EA7FD0(void*, void*, void*);   // 0x0000000140EA7FD0

// 0x0000000140EA8530
void* sub_0000000140EA8530(D2GameStrc* pArg1, Object_140EA8530_1* pArg2)
{
    void* pLocal1 = &pArg1->n190;
    if (*(void**)sub_0000000140BA3D00(pLocal1, (void*)1))
    {
        Object_140EA8530* pLocal2 = (Object_140EA8530*)(&pArg2->n20);
        pLocal2->n02 = 0;
        void* pLocal3 = &pArg1->n190;
        void* pLocal4 = *(void**)sub_0000000140BA3D00(pLocal3, (void*)1);
        unsigned char nLocal5 = pArg1->nDataSet;
        sub_0000000140A0AA00(nLocal5, pLocal4);
        return SUNIT_IterateUnitsOfType(pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7FD0);
    }
}
