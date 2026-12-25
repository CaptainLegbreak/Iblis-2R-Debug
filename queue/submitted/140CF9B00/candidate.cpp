// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CF9B00;
struct Object_140CF9B00
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
};


// 0x0000000140CF9B00
bool sub_0000000140CF9B00(void* pArg1, Object_140CF9B00* pArg2)
{
    return pArg2->n00 == -1 && !pArg2->n04 && !pArg2->n05 ? 0 : 1;
}
