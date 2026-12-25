// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143930E70;
struct Object_143930E70_2;
struct Object_143937670;
struct Object_143937670
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    int n28;                            // 0x28
};

void sub_0000000143930E70(Object_143930E70*, Object_143930E70_2*, int, void*, int);   // 0x0000000143930E70

// 0x0000000143937670
void sub_0000000143937670(void* pArg1, void* pArg2, Object_143937670* pArg3)
{
    sub_0000000143930E70((Object_143930E70*)pArg1, (Object_143930E70_2*)pArg2, pArg3->n28, pArg3->p10, pArg3->n18);
}
