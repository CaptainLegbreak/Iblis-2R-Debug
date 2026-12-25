// The code of 0x00000001410940F0 with other addresses and constants; the names are placeholders.
struct Object_141066870;
struct Object_141092E90;
struct Object_1410680E0;
struct Object_1410680E0
{
    char _unk0x00[0x178];
    unsigned char n178;                      // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x1F];
    unsigned char n1B0;                     // 0x1B0
};

void sub_0000000141066870(Object_141066870*);   // 0x0000000141066870
void FreeBuffer(Object_141092E90*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001410674B0(Object_141092E90*);   // 0x00000001410674B0
void sub_00000001416FE860(void*);   // 0x00000001416FE860

// 0x00000001410680E0
void sub_00000001410680E0(Object_1410680E0* pArg1)
{
    FreeBuffer((Object_141092E90*)(&pArg1->n1B0));
    sub_00000001410674B0((Object_141092E90*)(&pArg1->n190));
    sub_0000000141066870((Object_141066870*)(&pArg1->n178));
    sub_00000001416FE860(pArg1);
}
