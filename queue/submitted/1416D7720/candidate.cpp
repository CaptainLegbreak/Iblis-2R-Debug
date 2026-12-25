// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_1416D7720
{
    virtual void vf0();
    virtual void vf1(void*, int);
};

void* sub_000000014158EFD0();   // 0x000000014158EFD0

// 0x00000001416D7720
void sub_00000001416D7720(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014158EFD0();
    ((Interface_1416D7720*)pLocal1)->vf1((void*)(long long)nArg2, 16);
}
