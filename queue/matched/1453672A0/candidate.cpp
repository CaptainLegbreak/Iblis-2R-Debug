// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453672A0;
struct Object_1453672A0_1;
struct Object_1453672A0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1453672A0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Interface_1453672A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual unsigned short vf11(unsigned short);
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
unsigned short sub_0000000145366510();   // 0x0000000145366510
unsigned short sub_0000000145366F80(unsigned short);   // 0x0000000145366F80

// 0x00000001453672A0
long long sub_00000001453672A0(Object_1453672A0* pArg1, Object_1453672A0_1* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = (short*)pArg2 + (nArg3);
    for (;;)
    {
        unsigned long long nLocal3 = (long long)((char*)pLocal2 - (char*)pArg2) >> 1;
        if (!nLocal3)
        {
            break;
        }
        unsigned long long nLocal4 = (long long)((char*)pArg1->p30 - (char*)pArg1->p28) >> 1;
        if (!nLocal4)
        {
            unsigned short nLocal5 = ((Interface_1453672A0*)pArg1)->vf11((unsigned short)sub_0000000145366F80(pArg2->n00));
            if (nLocal5 == sub_0000000145366510())
            {
                break;
            }
            pArg2 = (Object_1453672A0_1*)(&pArg2->n02);
            nLocal4 = (long long)((char*)pArg1->p30 - (char*)pArg1->p28) >> 1;
            --nLocal3;
        }
        if (nLocal3 > nLocal4)
        {
            nLocal3 = nLocal4;
        }
        memcpy(pArg1->p28, pArg2, nLocal3 * 2);
        pArg1->p28 = (short*)pArg1->p28 + (nLocal3);
        pArg2 = (Object_1453672A0_1*)((short*)pArg2 + (nLocal3));
    }
    return (long long)((char*)pArg2 - (char*)pLocal1) >> 1;
}
