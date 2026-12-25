// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140651570;
struct Object_140651570_1;
struct Object_140651570_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Object_140651570
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void sub_000000014039AA90(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039AB60(unsigned char, int, int, int, int, int, int);   // 0x000000014039AB60
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int sub_0000000140A4B6B0(void*, void*, void*, int, void*, unsigned int, void*);   // 0x0000000140A4B6B0

// 0x0000000140651570
void* sub_0000000140651570(unsigned char nArg1, Object_140651570* pArg2, Object_140651570_1* pArg3, unsigned short nArg4, unsigned short nArg5)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg2->n02 - 8);
    if (!pArg3)
    {
        Object_140651570_1 tLocal2;
        sub_0000000140A4B390(nArg1, &pArg2->n08, pLocal1, 0, &tLocal2);
        pArg3 = &tLocal2;
    }
    void* pLocal3 = sub_000000014039AB60(nArg1, pArg2->n04, pArg3->n00, nArg4, nArg5, 4, pArg3->n08);
    int nLocal4;
    sub_0000000140A4B6B0(pLocal3, &pArg2->n08, pLocal1, 0, nullptr, 105, &nLocal4);
    if (nLocal4 != 0)
    {
        sub_000000014039AA90(pArg2->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 273);
        return nullptr;
    }
    return pLocal3;
}
