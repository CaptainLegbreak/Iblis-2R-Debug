// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141456810;
struct Object_141456810_1;
struct Object_141456810_2;
struct Object_141456810
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
};
struct Object_141456810_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_141456810_2
{
    int _unk0x00[3];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000141456810
void* sub_0000000141456810(Object_141456810* pArg1, Object_141456810_1* pArg2)
{
    pArg1->n0C = pArg2->n0C;
    if (pArg1->n0C)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)12, &pArg1->n00);
        *(Object_141456810_2*)pLocal2 = *(Object_141456810_2*)pLocal1;
    }
    return pArg1;
}
