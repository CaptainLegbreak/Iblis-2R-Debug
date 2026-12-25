// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_144A2AB90
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(int);
};

int sub_0000000144A376B0(void*);   // 0x0000000144A376B0
void* sub_0000000144AE1160();   // 0x0000000144AE1160

// 0x0000000144A2AB90
unsigned char sub_0000000144A2AB90(int nArg1)
{
    unsigned char nLocal1 = 1;
    void* pLocal2 = sub_0000000144AE1160();
    void* pLocal3 = ((Interface_144A2AB90*)pLocal2)->vf2(nArg1);
    if (pLocal3)
    {
        switch (sub_0000000144A376B0(pLocal3))
        {
        case 1:
        case 2:
        case 4:
        {
            nLocal1 = 0;
            break;
        }
        case 0:
        case 3:
        case 5:
        {
            nLocal1 = 1;
        }
        }
    }
    return (unsigned char)nLocal1;
}
