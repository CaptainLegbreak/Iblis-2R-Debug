// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418D26E0;
struct Object_1418D26E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_00000001418D1710(void*, unsigned char);   // 0x00000001418D1710

// 0x00000001418D26E0
long long sub_00000001418D26E0(Object_1418D26E0* pArg1)
{
    sub_00000001418D1710(pArg1, 5);
    return ((long long*)pArg1->p08)[1] - ((long long*)pArg1->p08)[0];
}
