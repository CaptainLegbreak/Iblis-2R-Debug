// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143347E80;
struct Object_143347E80_1;
struct Object_143347E80
{
    long long _unk0x00[2];
};
struct Object_143347E80_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014330AF70(void*, int);   // 0x000000014330AF70

// 0x0000000143347E80
void sub_0000000143347E80(void* pArg1, void* pArg2)
{
    Object_143347E80_1* pLocal1 = (Object_143347E80_1*)sub_000000014330AF70((char*)pArg1 - 32, 42);
    *(Object_143347E80*)(&pLocal1->n10) = *(Object_143347E80*)pArg2;
}
