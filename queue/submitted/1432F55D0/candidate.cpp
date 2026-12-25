// The code of 0x00000001432F5610 with other addresses and constants; the names are placeholders.
struct Object_1432F55D0;
struct Object_1432F55D0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143323350(void*, void*);   // 0x0000000143323350

// 0x00000001432F55D0
void* sub_00000001432F55D0(void* pArg1, Object_1432F55D0* pArg2, void* pArg3)
{
    Object_1432F55D0* pLocal1 = pArg2;
    return sub_0000000143323350(&pLocal1->n40, &pArg3);
}
