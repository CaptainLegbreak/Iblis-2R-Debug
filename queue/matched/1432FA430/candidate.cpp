// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432FA430;
struct Object_1432FA430_1;
struct Object_1432FA430_2;
struct Object_1432FA430_3;
struct Object_1432FA430
{
    char _unk0x00[0x4D8];
    unsigned char n4D8;                 // 0x4D8
};
struct Object_1432FA430_1
{
    char _unk0x00[0x68];
    Object_1432FA430* p68;              // 0x68
    char _unk0x70[0xD8];
    void* p148;                         // 0x148
};
struct Object_1432FA430_2
{
    void* p00;                          // 0x00
};
struct Object_1432FA430_3
{
    long long _unk0x00[1];
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_00000001432F8FE0(void*, void*, void*);   // 0x00000001432F8FE0
void sub_00000001432FA3A0(void*, void*);   // 0x00000001432FA3A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014333E600(void*, void*);   // 0x000000014333E600
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001432FA430
void* sub_00000001432FA430(Object_1432FA430_1* pArg1, Object_1432FA430_2* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    if (pArg1->p68->n4D8)
    {
        void* pLocal2 = pArg1->p148;
        sub_00000001432F8FE0(pArg1->p68, pArg1, pLocal1);
        pArg2->p00 = pLocal2;
        return pArg2;
    }
    else
    {
        void* pLocal3;
        sub_000000014333E600(pArg1, &pLocal3);
        if (!sub_000000014101F7F0((unsigned char*)(&pLocal3)))
        {
            pArg2->p00 = pLocal3;
            return pArg2;
        }
        sub_00000001432FA3A0(pArg1, pLocal1);
        *(Object_1432FA430_3*)&pArg2->p00 = *(Object_1432FA430_3*)&pArg1->p148;
        return pArg2;
    }
}
