// The code of 0x0000000144852BB0 with other addresses and constants; the names are placeholders.
struct Object_1448783A0;
struct Object_1448783A0_1;
struct Object_1448783A0
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};
struct Object_1448783A0_1
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};

void sub_0000000144878620(void*, void*);   // 0x0000000144878620

// 0x00000001448783A0
void* sub_00000001448783A0(Object_1448783A0* pArg1, Object_1448783A0_1* pArg2)
{
    sub_0000000144878620(pArg1, pArg2);
    pArg1->p78 = pArg2->p78;
    return pArg1;
}
