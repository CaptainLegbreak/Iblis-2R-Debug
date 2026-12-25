// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435368D0;
struct Object_1435348C0;
struct Object_1435348C0_1;
struct Object_1435348C0_2;
struct Object_1435348C0_3;
struct Object_1435348C0_4;
struct Object_1435348C0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1435348C0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435348C0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1435348C0_3
{
    char n00;                           // 0x00
};
struct Object_1435348C0_4
{
    unsigned char n00;                  // 0x00
};
struct Interface_1435348C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};

extern unsigned char g_00000001482113A3;   // 0x00000001482113A3
void* sub_0000000143507050(void*);   // 0x0000000143507050
bool sub_0000000143534A80(void*, void*, void*);   // 0x0000000143534A80
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143535F80(void*, int);   // 0x0000000143535F80
void sub_00000001435362D0(void*, int, unsigned char);   // 0x00000001435362D0
void* sub_00000001435368B0(void*);   // 0x00000001435368B0
void* sub_00000001435368D0(Object_1435368D0*);   // 0x00000001435368D0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435348C0
bool sub_00000001435348C0(Object_1435348C0* pArg1, void* pArg2, unsigned int nArg3)
{
    sub_00000001435362D0(&pArg1->n40, nArg3 + 1, g_00000001482113A3);
    memcpy(sub_0000000143507050(&pArg1->n40), pArg2, (unsigned long long)(&((Object_1435348C0_1*)((unsigned long long)nArg3))->n00));
    ((Object_1435348C0_2*)sub_0000000143535F80(&pArg1->n40, nArg3))->n00 = 0;
    void* pLocal1 = sub_00000001435368D0((Object_1435368D0*)(&pArg1->n40));
    void* pLocal2 = sub_00000001435368B0(&pArg1->n40);
    unsigned long long nLocal3 = (unsigned long long)pLocal2;
    while ((void*)nLocal3 < pLocal1)
    {
        if (((Object_1435348C0_3*)nLocal3)->n00 == 10 || !((Object_1435348C0_3*)nLocal3)->n00)
        {
            if ((void*)nLocal3 > pLocal2)
            {
                unsigned char nLocal4 = (char)((unsigned char*)((void*)nLocal3))[-1] == 13 ? true : false;
                Object_1435348C0_4* pLocal5 = nLocal4 ? (Object_1435348C0_4*)(nLocal3 - 1) : (Object_1435348C0_4*)nLocal3;
                pLocal5->n00 = 0;
                if (!sub_0000000143534A80(pArg1, pLocal2, pLocal5))
                {
                    return false;
                }
            }
            ++nLocal3;
            pLocal2 = (void*)nLocal3;
        }
        else
        {
            ++nLocal3;
        }
    }
    if (!((Interface_1435348C0*)pArg1)->vf4())
    {
        return false;
    }
    return true;
}
