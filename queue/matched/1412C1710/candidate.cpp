// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C1710;
struct Object_1412C1710_1;
struct Object_1412C1710
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                  // 0xC0
};
struct Object_1412C1710_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_00000001412AED40(void*, void*);   // 0x00000001412AED40
void sub_00000001412C1690(void*, void*);   // 0x00000001412C1690

// 0x00000001412C1710
void* sub_00000001412C1710(Object_1412C1710_1* pArg1, Object_1412C1710* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001412C1690(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nC0;
    sub_00000001412AED40(pLocal2, &pArg2->nC0);
    return pArg1;
}
