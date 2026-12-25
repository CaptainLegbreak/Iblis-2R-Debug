// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143527840;
struct Object_1435283D0;
struct Object_1435283D0_1;
struct Object_1435283D0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1435283D0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143527840(Object_143527840*, unsigned int);   // 0x0000000143527840

// 0x00000001435283D0
void sub_00000001435283D0(Object_1435283D0* pArg1, unsigned int nArg2, void* pArg3)
{
    sub_0000000143527840((Object_143527840*)pArg1, nArg2);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        Object_1435283D0_1* pLocal2 = (Object_1435283D0_1*)sub_0000000140335550((void*)1, (char*)pArg1->p08 + nLocal1);
        pLocal2->n00 = ((unsigned char*)pArg3)[nLocal1];
    }
    pArg1->n00 = nArg2;
}
