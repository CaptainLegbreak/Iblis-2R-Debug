// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110D5B0;
struct Object_14110D5B0_1;
struct Object_14110D5B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};
struct Object_14110D5B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};

void* Element_140F13910(void*, void*);   // 0x00000001414DAAA0

// 0x000000014110D5B0
void* sub_000000014110D5B0(Object_14110D5B0* pArg1, Object_14110D5B0_1* pArg2)
{
    Element_140F13910(&pArg1->n00, &pArg2->n00);
    Element_140F13910(&pArg1->n08, &pArg2->n08);
    pArg1->p10 = pArg2->p10;
    return pArg1;
}
