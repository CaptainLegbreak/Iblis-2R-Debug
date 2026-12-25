// The code of 0x0000000143D6A2B0 with other addresses and constants; the names are placeholders.
struct Object_143D6A210;
struct Object_143D6A210_1;
struct Object_143D6A210
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143D6A210_1
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void sub_0000000143D6A5C0(void*, void*);   // 0x0000000143D6A5C0

// 0x0000000143D6A210
void* sub_0000000143D6A210(Object_143D6A210* pArg1, Object_143D6A210_1* pArg2)
{
    sub_0000000143D6A5C0(pArg1, pArg2);
    pArg1->p38 = pArg2->p38;
    return pArg1;
}
