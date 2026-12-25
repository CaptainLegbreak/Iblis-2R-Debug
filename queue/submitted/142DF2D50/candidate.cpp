// The code of 0x0000000142DF2C00 with other addresses and constants; the names are placeholders.
struct Object_142DF2D50;
struct Object_142DF2D50
{
    char _unk0x00[0x560];
    unsigned char n560;                     // 0x560
    char _unk0x561[0x7];
    unsigned char n568;                     // 0x568
};

void* sub_0000000142DD9950(void*, void*);   // 0x0000000142DD9950
bool sub_0000000142DF3430(void*, void*, void*);   // 0x0000000142DF3430

// 0x0000000142DF2D50
bool sub_0000000142DF2D50(Object_142DF2D50* pArg1, void* pArg2)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    return sub_0000000142DF3430(&pArg1->n568, sub_0000000142DD9950(pLocal1, &pArg1->n560), pArg2);
}
