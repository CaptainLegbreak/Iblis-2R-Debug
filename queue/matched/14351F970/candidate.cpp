// The code of 0x0000000143500CE0 with other addresses and constants; the names are placeholders.
struct Object_14351F970;
struct Object_14351F970
{
    void* p00;                              // 0x00
    char _unk0x08[0x130];
    void* p88;                              // 0x138
};

extern char g_000000014820E5F8[];   // 0x000000014820E5F8
int sub_00000001434EB180(void*);   // 0x00000001434EB180
float sub_000000014351FF00(void*);   // 0x000000014351FF00

// 0x000000014351F970
float sub_000000014351F970(Object_14351F970* pArg1)
{
    pArg1->p00 = g_000000014820E5F8;
    sub_00000001434EB180(pArg1->p88);
    return sub_000000014351FF00(pArg1);
}
