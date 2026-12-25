// The code of 0x00000001411071A0 with other addresses and constants; the names are placeholders.
struct Object_142F9E2D0;
struct Object_142F9E2D0_1;
struct Object_142F9E2D0_2;
struct Object_142F9E2D0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_142F9E2D0_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_142F9E2D0_2
{
    void* _unk0x00[1];
};

void sub_0000000142F9E9B0(void*, void*);   // 0x0000000142F9E9B0

// 0x0000000142F9E2D0
void* sub_0000000142F9E2D0(Object_142F9E2D0* pArg1, Object_142F9E2D0_1* pArg2)
{
    sub_0000000142F9E9B0(pArg1, pArg2);
    *(Object_142F9E2D0_2*)&pArg1->p30 = *(Object_142F9E2D0_2*)&pArg2->p30;
    return pArg1;
}
