// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D3B90;
struct Object_1429D5CC0;
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1429D5CC0
{
    int n00;                            // 0x00
};

void* sub_00000001429D3B90(Object_1429D3B90*, unsigned short);   // 0x00000001429D3B90

// 0x00000001429D5CC0
void sub_00000001429D5CC0(void* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    Object_1429D5CC0* pLocal1 = (Object_1429D5CC0*)sub_00000001429D3B90((Object_1429D3B90*)pArg1, nArg2);
    if (pLocal1)
    {
        ((Bits32_31_1*)&pLocal1->n00)->b = nArg3 != 0;
    }
}
