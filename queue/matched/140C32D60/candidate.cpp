// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C32D60;
struct Object_140C32D60_1;
struct Object_140C32D60_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    char _unk0x120[0xC];
    int n12C;                               // 0x12C
};
struct Object_140C32D60
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80

// 0x0000000140C32D60
void sub_0000000140C32D60(Object_140C32D60* pArg1, void* pArg2, void* pArg3, Object_140C32D60_1* pArg4, int nArg5)
{
    if (!pArg2)
        return;
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 768);
    unsigned char nLocal2 = pArg1->n106;
    switch (Byte(sub_0000000140AF3C80(nLocal2, nLocal1)))
    {
    case Byte(4):
        pArg4->n118 = nArg5;
        break;
    case Byte(5):
        pArg4->n3C = nArg5;
        break;
    case Byte(9):
        pArg4->n12C = nArg5;
        break;
    case Byte(11):
        pArg4->n28 = nArg5;
        break;
    case Byte(12):
        pArg4->n11C = nArg5;
    }
}
