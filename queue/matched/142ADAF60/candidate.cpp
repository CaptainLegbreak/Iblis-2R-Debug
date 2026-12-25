// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ADAF60;
struct Object_142ADAF60
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142ADAF60
void* sub_0000000142ADAF60(void* pArg1, void* pArg2, void* pArg3, Object_142ADAF60* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->n18);
    return pArg2;
}
