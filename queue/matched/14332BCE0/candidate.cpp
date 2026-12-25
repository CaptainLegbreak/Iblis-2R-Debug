// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332BCE0;
struct Object_14332BCE0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void* sub_0000000143307A50(void*, int);   // 0x0000000143307A50

// 0x000000014332BCE0
void sub_000000014332BCE0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14332BCE0* pLocal1 = (Object_14332BCE0*)sub_0000000143307A50((char*)pArg1 - 32, 5);
    pLocal1->p10 = pArg2;
    pLocal1->p18 = pArg3;
}
