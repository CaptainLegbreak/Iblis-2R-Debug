// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403C4AA0;
struct Object_1403C4AA0_1;
struct Object_1403C4AA0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1403C4AA0_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_1403C4AA0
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
    virtual int vf11(int);
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
int sub_00000001403C4720(unsigned char);   // 0x00000001403C4720
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001403C4AA0
unsigned long long sub_00000001403C4AA0(Object_1403C4AA0* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    void* pLocal1 = (void*)nArg2;
    void* pLocal2 = (void*)(nArg2 + nArg3);
    for (;;)
    {
        unsigned long long nLocal3 = (unsigned long long)((char*)pLocal2 - nArg2);
        if (!nLocal3)
        {
            break;
        }
        void* pLocal4 = (void*)((char*)pArg1->p30 - (char*)pArg1->p28);
        if (!pLocal4)
        {
            int nLocal5 = ((Interface_1403C4AA0*)pArg1)->vf11(sub_00000001403C4720(((Object_1403C4AA0_1*)nArg2)->n00));
            if (nLocal5 == sub_00000001403C2E40())
            {
                break;
            }
            ++nArg2;
            pLocal4 = (void*)((char*)pArg1->p30 - (char*)pArg1->p28);
            --nLocal3;
        }
        if ((void*)nLocal3 > pLocal4)
        {
            nLocal3 = (unsigned long long)pLocal4;
        }
        memcpy(pArg1->p28, (const void*)nArg2, nLocal3);
        pArg1->p28 = (char*)pArg1->p28 + nLocal3;
        nArg2 += nLocal3;
    }
    return nArg2 - (long long)pLocal1;
}
