// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143347470;
struct Object_143347470
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_000000014330ABB0(void*, int);   // 0x000000014330ABB0

// 0x0000000143347470
void sub_0000000143347470(void* pArg1, void* pArg2)
{
    Object_143347470* pLocal1 = (Object_143347470*)sub_000000014330ABB0((char*)pArg1 - 32, 15);
    pLocal1->p10 = pArg2;
}
