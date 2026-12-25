// The code of 0x00000001411071A0 with other addresses and constants; the names are placeholders.
struct Object_141107510;
struct Object_141107510_1;
struct Object_141107510_2;
struct Object_141107510
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_141107510_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_141107510_2
{
    void* _unk0x00[1];
};

void sub_0000000141107330(void*, void*);   // 0x0000000141107330

// 0x0000000141107510
void* sub_0000000141107510(Object_141107510* pArg1, Object_141107510_1* pArg2)
{
    sub_0000000141107330(pArg1, pArg2);
    *(Object_141107510_2*)&pArg1->p10 = *(Object_141107510_2*)&pArg2->p10;
    return pArg1;
}
