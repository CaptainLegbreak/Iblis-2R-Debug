// The code of 0x00000001411071A0 with other addresses and constants; the names are placeholders.
struct Object_140675EF0;
struct Object_140675EF0_1;
struct Object_140675EF0_2;
struct Object_140675EF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140675EF0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140675EF0_2
{
    void* _unk0x00[1];
};

void sub_0000000140675F40(void*, void*);   // 0x0000000140675F40
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140675EF0
void* sub_0000000140675EF0(Object_140675EF0* pArg1, Object_140675EF0_1* pArg2)
{
    sub_0000000140675F40(pArg1, pArg2);
    *(Object_140675EF0_2*)&pArg1->p08 = *(Object_140675EF0_2*)&pArg2->p08;
    return pArg1;
}
