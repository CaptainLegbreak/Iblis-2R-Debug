// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D400B0;
struct Object_143D400B0_1;
struct Object_143D400B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};
struct Object_143D400B0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};

void* sub_0000000143CD56C0(void*, void*);   // 0x0000000143CD56C0
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x0000000143D400B0
void* sub_0000000143D400B0(Object_143D400B0_1* pArg1, Object_143D400B0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000144B4C650(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000143CD56C0(pLocal2, &pArg2->n28);
    pArg1->n30 = pArg2->n30;
    return pArg1;
}
