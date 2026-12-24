void sub_0000000143427E00(void* p);   // 0x0000000143427E00

struct Unk140A75000
{
    char unk0x00[0x40];
    void* p40;                              // 0x40
};

// 0x000000014343DC10
Unk140A75000* sub_000000014343DC10(Unk140A75000* pThis)
{
    sub_0000000143427E00(pThis->p40);
    return pThis;
}
