// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_14351A5C0
{
    virtual void vf0();
    virtual void vf1(void*, void*, void*, void*);
};

void* sub_0000000143519730(void*);   // 0x0000000143519730

// 0x000000014351A5C0
void sub_000000014351A5C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000143519730(pArg1);
    ((Interface_14351A5C0*)pLocal1)->vf1(pArg2, pArg3, pArg4, pArg5);
}
