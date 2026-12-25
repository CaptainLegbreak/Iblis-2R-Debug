// The code of 0x00000001406462C0 with other addresses and constants; the names are placeholders.
struct Object_140646310;
struct Object_140646310
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

bool sub_0000000140646B90(void*);   // 0x0000000140646B90

// 0x0000000140646310
bool sub_0000000140646310(Object_140646310* pArg1)
{
    return !sub_0000000140646B90(&pArg1->nE0);
}
