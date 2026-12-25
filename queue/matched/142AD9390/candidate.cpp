// The code of 0x0000000142AD9190 with other addresses and constants; the names are placeholders.
struct Object_142AD9390;
struct Object_142AD9390
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

void sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142AD9390
void* sub_0000000142AD9390(void* pArg1, void* pArg2, void* pArg3, Object_142AD9390* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->n60);
    return pArg2;
}
