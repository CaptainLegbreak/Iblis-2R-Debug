// The code of 0x000000014198EB50 with other addresses and constants; the names are placeholders.
struct Object_14198EAF0;
struct Object_14198EAF0_1;
struct Object_14198EAF0
{
    int _unk0x00[33];
};
struct Object_14198EAF0_1
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
};

void* sub_0000000141992140(void*, void*);   // 0x0000000141992140

// 0x000000014198EAF0
void* sub_000000014198EAF0(void* pArg1, void* pArg2)
{
    Object_14198EAF0_1* pLocal1 = (Object_14198EAF0_1*)sub_0000000141992140(pArg1, pArg2);
    *(Object_14198EAF0*)pLocal1 = *(Object_14198EAF0*)pArg2;
    return &pLocal1->n84;
}
