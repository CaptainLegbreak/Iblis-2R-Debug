// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141387EA0;
struct Object_141387EA0_1;
struct Object_141387EA0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_141387EA0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_00000001413B4B80(void*, void*);   // 0x00000001413B4B80

// 0x0000000141387EA0
long long sub_0000000141387EA0(Object_141387EA0* pArg1, Object_141387EA0_1* pArg2)
{
    sub_00000001413B4B80(pArg1, pArg2);
    return (long long)((char*)pArg1->p10 - (char*)pArg2->p10) >> 4;
}
