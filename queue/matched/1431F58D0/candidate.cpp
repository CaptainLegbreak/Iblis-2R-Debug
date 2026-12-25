// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Unk_1411BA7E0;
struct Interface_1431F58D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};

Unk_1411BA7E0* sub_00000001431F0A20(Unk_1411BA7E0*);   // 0x00000001431F0A20
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001431F58D0
void* sub_00000001431F58D0(void* pArg1)
{
    void* pLocal2 = operator new(24);
    void* pLocal1 = pLocal2 ? sub_00000001431F0A20((Unk_1411BA7E0*)pLocal2) : 0;
    ((Interface_1431F58D0*)pLocal1)->vf5(pArg1);
    return pLocal1;
}
