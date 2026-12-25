// The code of 0x0000000140418E30 with other addresses and constants; the names are placeholders.
struct Object_1457CDBE0;
struct Object_1457CDBE0_1;
struct Object_1457CDBE0
{
    int _unk0x00[4];
};
struct Object_1457CDBE0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_00000001457CE1E0(void*);   // 0x00000001457CE1E0

// 0x00000001457CDBE0
void* sub_00000001457CDBE0(Object_1457CDBE0_1* pArg1, void* pArg2)
{
    *(Object_1457CDBE0*)(&pArg1->n20) = *(Object_1457CDBE0*)sub_00000001457CE1E0(pArg2);
    return pArg1;
}
