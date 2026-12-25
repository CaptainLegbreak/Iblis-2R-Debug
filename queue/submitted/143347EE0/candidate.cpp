// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143347EE0;
struct Object_143347EE0_1;
struct Object_143347EE0
{
    void* _unk0x00[2];
};
struct Object_143347EE0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014330B010(void*, int);   // 0x000000014330B010

// 0x0000000143347EE0
void sub_0000000143347EE0(void* pArg1, void* pArg2)
{
    Object_143347EE0_1* pLocal1 = (Object_143347EE0_1*)sub_000000014330B010(pArg1, 42);
    *(Object_143347EE0*)(&pLocal1->n10) = *(Object_143347EE0*)pArg2;
}
