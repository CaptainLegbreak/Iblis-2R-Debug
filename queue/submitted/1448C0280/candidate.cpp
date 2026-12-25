// The code of 0x0000000144852BB0 with other addresses and constants; the names are placeholders.
struct Object_1448C0280;
struct Object_1448C0280_1;
struct Object_1448C0280
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};
struct Object_1448C0280_1
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};

void sub_00000001448C0320(void*, void*);   // 0x00000001448C0320

// 0x00000001448C0280
void* sub_00000001448C0280(Object_1448C0280* pArg1, Object_1448C0280_1* pArg2)
{
    sub_00000001448C0320(pArg1, pArg2);
    pArg1->p80 = pArg2->p80;
    return pArg1;
}
