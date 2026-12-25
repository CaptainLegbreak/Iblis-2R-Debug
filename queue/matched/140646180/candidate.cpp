// The code of 0x0000000140646130 with other addresses and constants; the names are placeholders.
struct Object_140646180;
struct Object_140646180
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

bool sub_0000000140646B90(void*);   // 0x0000000140646B90

// 0x0000000140646180
bool sub_0000000140646180(Object_140646180* pArg1)
{
    return !sub_0000000140646B90(&pArg1->n78);
}
