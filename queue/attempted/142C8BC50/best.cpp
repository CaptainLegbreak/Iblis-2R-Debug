// The code of 0x0000000143D6A2B0 with other addresses and constants; the names are placeholders.
struct Object_142C8BC50;
struct Object_142C8BC50_1;
struct Object_142C8BC50
{
    char _unk0x00[0xC8];
    void* pC8;                              // 0xC8
};
struct Object_142C8BC50_1
{
    char _unk0x00[0xC8];
    void* pC8;                              // 0xC8
};

void sub_0000000142C8C7E0(void*, void*);   // 0x0000000142C8C7E0

// 0x0000000142C8BC50
void* sub_0000000142C8BC50(Object_142C8BC50* pArg1, Object_142C8BC50_1* pArg2)
{
    sub_0000000142C8C7E0(pArg1, pArg2);
    pArg1->pC8 = pArg2->pC8;
    return pArg1;
}
