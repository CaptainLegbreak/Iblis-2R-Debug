// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BCCB0;
struct Object_1419BCCB0_1;
struct Object_1419BCCB0
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};
struct Object_1419BCCB0_1
{
    unsigned char n00;                  // 0x00
};


// 0x00000001419BCCB0
bool sub_00000001419BCCB0(Object_1419BCCB0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    unsigned int nLocal2 = pArg1->n04 - 1;
    pArg1->n04 = nLocal2;
    unsigned long long nLocal3 = (unsigned long long)nLocal2;
    return *(bool*)&((Object_1419BCCB0_1*)((char*)pLocal1 + nLocal3))->n00;
}
