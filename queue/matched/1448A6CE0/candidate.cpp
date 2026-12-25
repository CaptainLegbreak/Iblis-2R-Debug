// The code of 0x0000000144852BB0 with other addresses and constants; the names are placeholders.
struct Object_1448A6CE0;
struct Object_1448A6CE0_1;
struct Object_1448A6CE0
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_1448A6CE0_1
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};

void sub_00000001448A70C0(void*, void*);   // 0x00000001448A70C0

// 0x00000001448A6CE0
void* sub_00000001448A6CE0(Object_1448A6CE0* pArg1, Object_1448A6CE0_1* pArg2)
{
    sub_00000001448A70C0(pArg1, pArg2);
    pArg1->pD0 = pArg2->pD0;
    return pArg1;
}
