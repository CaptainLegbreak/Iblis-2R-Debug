// The code of 0x00000001411071A0 with other addresses and constants; the names are placeholders.
struct Object_142C8C420;
struct Object_142C8C420_1;
struct Object_142C8C420_2;
struct Object_142C8C420
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_142C8C420_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_142C8C420_2
{
    void* _unk0x00[1];
};

void sub_0000000142C8C6A0(void*, void*);   // 0x0000000142C8C6A0

// 0x0000000142C8C420
void* sub_0000000142C8C420(Object_142C8C420* pArg1, Object_142C8C420_1* pArg2)
{
    sub_0000000142C8C6A0(pArg1, pArg2);
    *(Object_142C8C420_2*)&pArg1->p28 = *(Object_142C8C420_2*)&pArg2->p28;
    return pArg1;
}
