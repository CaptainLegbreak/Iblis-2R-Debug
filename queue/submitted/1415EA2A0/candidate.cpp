// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415ECAA0;
struct Object_1415EA2A0;
struct Object_1415EA2A0_1;
struct Object_1415EA2A0
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
    char _unk0x55C[0x122C];
    unsigned char a1788[1];
};
struct Object_1415EA2A0_1
{
    void* p00;                          // 0x00
};
struct Interface_1415EA2A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};

void* sub_00000001415ECAA0(Object_1415ECAA0*, int);   // 0x00000001415ECAA0

// 0x00000001415EA2A0
void* sub_00000001415EA2A0(Object_1415EA2A0* pArg1, Object_1415EA2A0_1* pArg2, void* pArg3)
{
    void* pLocal1;
    *(int*)((char*)&pLocal1 + 0) = -1;
    *(int*)((char*)&pLocal1 + 4) = -1;
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n558; ++nLocal2)
    {
        if (pArg1->a1788[nLocal2])
        {
            void* pLocal3 = sub_00000001415ECAA0((Object_1415ECAA0*)pArg1, nLocal2);
            if (((Interface_1415EA2A0*)pLocal3)->vf8(pArg3))
            {
                void* pLocal4;
                *(int*)((char*)&pLocal4 + 0) = nLocal2;
                *(int*)((char*)&pLocal4 + 4) = 0;
                pLocal1 = pLocal4;
                break;
            }
        }
    }
    pArg2->p00 = pLocal1;
    return pArg2;
}
