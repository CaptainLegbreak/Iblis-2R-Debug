// The code of 0x0000000143D6A2B0 with other addresses and constants; the names are placeholders.
struct Object_143D6A3C0;
struct Object_143D6A3C0_1;
struct Object_143D6A3C0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143D6A3C0_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_0000000143D6A8E0(void*, void*);   // 0x0000000143D6A8E0

// 0x0000000143D6A3C0
void* sub_0000000143D6A3C0(Object_143D6A3C0* pArg1, Object_143D6A3C0_1* pArg2)
{
    sub_0000000143D6A8E0(pArg1, pArg2);
    pArg1->p30 = pArg2->p30;
    return pArg1;
}
