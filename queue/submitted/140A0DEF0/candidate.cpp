// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0DEF0;
struct Object_140A0DEF0_1;
struct Object_140A0DEF0_2;
struct Object_140A0DEF0_3;
struct Object_140A0DEF0_4;
struct Object_140A0DEF0_5;
struct Object_140A0DEF0_5
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
};
struct Object_140A0DEF0_4
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x35F];
};
struct Object_140A0DEF0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
};
struct Object_140A0DEF0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x35F];
};
struct Object_140A0DEF0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
};
struct Object_140A0DEF0
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* sub_0000000140390C30();   // 0x0000000140390C30
void* sub_0000000140A0F100(void*, void*);   // 0x0000000140A0F100
void* sub_0000000140A24650(void*);   // 0x0000000140A24650
void* sub_0000000140A24690(void*);   // 0x0000000140A24690
void* sub_0000000140A246B0(void*);   // 0x0000000140A246B0
void* sub_0000000140A24C30(void*);   // 0x0000000140A24C30
void* sub_0000000140A24C80(void*);   // 0x0000000140A24C80
void* sub_0000000140A24CB0(void*);   // 0x0000000140A24CB0

// 0x0000000140A0DEF0
void* sub_0000000140A0DEF0(unsigned char nArg1, int nArg2)
{
    if (nArg2 <= 0 && nArg2 >= DataTablesGetNumLevels(nArg1))
        return nullptr;
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0DEF0* pLocal2 = (Object_140A0DEF0*)sub_0000000140A0F100(pLocal1, nullptr);
    if (!pLocal2)
        return nullptr;
    void* pLocal3 = &pLocal2->n268;
    Object_140A0DEF0_1* pLocal4 = (Object_140A0DEF0_1*)sub_0000000140A246B0(pLocal3);
    for (Object_140A0DEF0_1* pLocal5 = (Object_140A0DEF0_1*)sub_0000000140A24CB0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140A0DEF0_1* pLocal6 = pLocal4;
        void* pLocal7 = &pLocal6->n08;
        Object_140A0DEF0_2* pLocal8 = (Object_140A0DEF0_2*)sub_0000000140A24690(pLocal7);
        for (Object_140A0DEF0_2* pLocal9 = (Object_140A0DEF0_2*)sub_0000000140A24C80(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_140A0DEF0_2* pLocal10 = pLocal8;
            void* pLocal11 = &pLocal10->n88;
            Object_140A0DEF0_3* pLocal12 = (Object_140A0DEF0_3*)sub_0000000140A24650(pLocal11);
            for (Object_140A0DEF0_3* pLocal13 = (Object_140A0DEF0_3*)sub_0000000140A24C30(pLocal11); pLocal12 != pLocal13; ++pLocal12)
            {
                Object_140A0DEF0_3* pLocal14 = pLocal12;
                if (pLocal14->n00 == nArg2)
                    return pLocal14;
            }
        }
    }
    void* pLocal15 = &pLocal2->n250;
    Object_140A0DEF0_4* pLocal16 = (Object_140A0DEF0_4*)sub_0000000140A24690(pLocal15);
    for (Object_140A0DEF0_4* pLocal17 = (Object_140A0DEF0_4*)sub_0000000140A24C80(pLocal15); pLocal16 != pLocal17; ++pLocal16)
    {
        Object_140A0DEF0_4* pLocal18 = pLocal16;
        void* pLocal19 = &pLocal18->n88;
        Object_140A0DEF0_5* pLocal20 = (Object_140A0DEF0_5*)sub_0000000140A24650(pLocal19);
        for (Object_140A0DEF0_5* pLocal21 = (Object_140A0DEF0_5*)sub_0000000140A24C30(pLocal19); pLocal20 != pLocal21; ++pLocal20)
        {
            Object_140A0DEF0_5* pLocal22 = pLocal20;
            if (pLocal22->n00 == nArg2)
                return pLocal22;
        }
    }
    return nullptr;
}
