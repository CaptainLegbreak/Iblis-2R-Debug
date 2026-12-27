// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct edid_t;

void edid_decode_manufacturer_id(unsigned short, void*);   // 0x000000014372AC80
// iblis: differs the types here are placeholders, and the code is the same
unsigned short edid_get_manufacturer_id(edid_t*);   // 0x000000014372ACF0

// 0x000000014372AD30
bool sub_000000014372AD30(void* pArg1, void* pArg2)
{
    unsigned short nLocal1 = edid_get_manufacturer_id((edid_t*)pArg1);
    edid_decode_manufacturer_id(nLocal1, pArg2);
    return true;
}
