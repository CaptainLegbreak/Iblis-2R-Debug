// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432424B0;
struct Object_1432424B0_1;
struct Object_1432424B0_2;
struct Object_1432424B0_3;
struct Object_1432424B0_4;
struct Object_1432424B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1432424B0_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};
struct Object_1432424B0_2
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int _unk0x0C;
};
struct Object_1432424B0_3
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
    void* p180;                         // 0x180
};
struct Object_1432424B0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001432424B0
int sub_00000001432424B0(Object_1432424B0* pArg1, unsigned int nArg2, Object_1432424B0_4* pArg3)
{
    int nLocal1 = 0;
    Object_1432424B0_1* pLocal2 = (Object_1432424B0_1*)pArg1->p08;
    Object_1432424B0_3* pLocal3 = (Object_1432424B0_3*)(&pLocal2->nD8);
    Object_1432424B0_2 tLocal4;
    tLocal4.p00 = (void*)((long long*)pLocal3->p178)[nArg2];
    tLocal4.n08 = ((int*)pLocal3->p180)[nArg2];
    if (!nLocal1)
    {
        void* pLocal5 = tLocal4.p00;
        unsigned int nLocal6 = tLocal4.n08;
        do
        {
        } while (false);
        memset(pArg3, 0, 32);
        pArg3->p18 = pLocal5;
        pArg3->p08 = pLocal5;
        pArg3->p10 = &((char*)pLocal5)[nLocal6];
    }
    return nLocal1;
}
