// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_1431F73D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, int, int);
};

void* sub_00000001403C0420(void*);   // 0x00000001403C0420

// 0x00000001431F73D0
void* sub_00000001431F73D0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    ((Interface_1431F73D0*)pArg1)->vf2(pArg2, sub_00000001403C0420(pArg3), 0, nArg4);
    return pArg2;
}
