// The code of 0x0000000142BB76B0 with other addresses and constants; the names are placeholders.
struct Object_142BB6870;
struct Object_142BB6870_1;
struct Object_142BB6870_2;
struct Object_142BB6870
{
    char _unk0x00[0x20];
};
struct Object_142BB6870_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_142BB6870_2
{
    unsigned char n00;                  // 0x00
};


// 0x0000000142BB6870
void* sub_0000000142BB6870(Object_142BB6870_1* pArg1, void* pArg2, Object_142BB6870_2* pArg3)
{
    *(Object_142BB6870*)pArg1 = *(Object_142BB6870*)pArg2;
    pArg1->n40 = pArg3->n00;
    return pArg1;
}
