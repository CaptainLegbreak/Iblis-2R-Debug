// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457A9A80;
struct Object_1457A9A80_1;
struct Object_1457A9A80
{
    void* p00;                          // 0x00
};
struct Object_1457A9A80_1
{
    void* p00;                          // 0x00
};
struct Interface_1457A9A80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
};

void* sub_00000001457AA4A0(void*);   // 0x00000001457AA4A0
void* sub_00000001457F4DC0(void*);   // 0x00000001457F4DC0

// 0x00000001457A9A80
void* sub_00000001457A9A80(void* pArg1, unsigned char nArg2, Object_1457A9A80* pArg3, Object_1457A9A80_1* pArg4)
{
    void* pLocal1 = sub_00000001457AA4A0(pArg1);
    void* pLocal2 = (void*)(long long)((Interface_1457A9A80*)pLocal1)->vf8();
    unsigned long long nLocal3 = (unsigned long long)((char*)(nArg2 ? sub_00000001457F4DC0(pLocal2) : 0) + 14);
    if (pArg3)
    {
        pArg3->p00 = pLocal2;
    }
    if (pArg4)
    {
        pArg4->p00 = (void*)nLocal3;
    }
    return (char*)pLocal2 + nLocal3;
}
