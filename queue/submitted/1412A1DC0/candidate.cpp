// The code of 0x00000001404B6200 with other addresses and constants; the names are placeholders.
struct Object_1412A1DC0;
struct Object_1412A1DC0_1;
struct Object_1412A1DC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_1412A1DC0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void* sub_000000014101AF80(void*, void*);   // 0x000000014101AF80

// 0x00000001412A1DC0
void* sub_00000001412A1DC0(Object_1412A1DC0_1* pArg1, Object_1412A1DC0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014101AF80(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    return pArg1;
}
