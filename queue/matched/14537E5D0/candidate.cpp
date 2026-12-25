// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_14537E5D0
{
    virtual void vf0();
    virtual void vf1(void*);
};

void* sub_00000001453C7370();   // 0x00000001453C7370

// 0x000000014537E5D0
void* sub_000000014537E5D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001453C7370();
    ((Interface_14537E5D0*)pLocal1)->vf1(pArg2);
    return pArg2;
}
