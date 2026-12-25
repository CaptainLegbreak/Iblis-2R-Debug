// The code of 0x00000001411071A0 with other addresses and constants; the names are placeholders.
struct Object_142C8C010;
struct Object_142C8C010_1;
struct Object_142C8C010_2;
struct Object_142C8C010
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_142C8C010_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_142C8C010_2
{
    void* _unk0x00[1];
};

void sub_0000000142C8BDE0(void*, void*);   // 0x0000000142C8BDE0

// 0x0000000142C8C010
void* sub_0000000142C8C010(Object_142C8C010* pArg1, Object_142C8C010_1* pArg2)
{
    sub_0000000142C8BDE0(pArg1, pArg2);
    *(Object_142C8C010_2*)&pArg1->p20 = *(Object_142C8C010_2*)&pArg2->p20;
    return pArg1;
}
