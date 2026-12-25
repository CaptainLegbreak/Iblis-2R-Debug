// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_1431F6C30
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, int);
};


// 0x00000001431F6C30
bool sub_00000001431F6C30(void* pArg1, void* pArg2, int nArg3)
{
    return ((Interface_1431F6C30*)pArg1)->vf2(pArg2, nArg3);
}
