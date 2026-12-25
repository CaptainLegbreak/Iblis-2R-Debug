// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144B31BF0;
struct Object_144B31BF0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_144B31BF0
{
    virtual void* vf0(int);
};


// 0x0000000144B31BF0
void sub_0000000144B31BF0(Object_144B31BF0* pArg1)
{
    void* pLocal1 = pArg1->p10;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = ((Interface_144B31BF0*)pLocal1)->vf0(1);
        return;
    }
    pLocal2 = 0;
}
