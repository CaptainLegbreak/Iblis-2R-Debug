// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143DE9A40;
struct Object_143DE9A40
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Interface_143DE9A40
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(int);
};


// 0x0000000143DE9A40
bool sub_0000000143DE9A40(Object_143DE9A40* pArg1, int nArg2)
{
    bool nLocal1 = pArg1->n48 && nArg2 == 1;
    nLocal1 = (bool)(unsigned char)(nLocal1 | ((Interface_143DE9A40*)pArg1)->vf2(nArg2));
    return (bool)nLocal1;
}
