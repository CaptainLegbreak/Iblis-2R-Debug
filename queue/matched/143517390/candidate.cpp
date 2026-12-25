// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143517390;
struct Object_143517390_1;
struct Object_143517390_2;
struct Object_143517390
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};
struct Object_143517390_1
{
    char _unk0x00[0x20];
    unsigned long long n20;             // 0x20
    char _unk0x28[0x1];
    unsigned char n29;                  // 0x29
    char _unk0x2A[0x6];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};
struct Object_143517390_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_143517390
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, void*, void*);
};

void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519730(void*);   // 0x0000000143519730
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143517390
bool sub_0000000143517390(Object_143517390_1* pArg1, void* pArg2)
{
    if (!((Object_143517390*)sub_00000001435190A0(&pArg1->n38, pArg2))->n08)
    {
        return true;
    }
    ((Object_143517390*)sub_00000001435190A0(&pArg1->n38, pArg2))->n08 = 0;
    void* pLocal1 = (long long)pArg1->p30 < (long long)((char*)((Object_143517390*)sub_00000001435190A0(&pArg1->n38, pArg2))->p00 + pArg1->n20) ? (void*)pArg1->p30 : (void*)((char*)((Object_143517390*)sub_00000001435190A0(&pArg1->n38, pArg2))->p00 + pArg1->n20);
    unsigned long long nLocal2 = (void*)((char*)pLocal1 - (char*)((Object_143517390*)sub_00000001435190A0(&pArg1->n38, pArg2))->p00) < (void*)pArg1->n20 ? (unsigned long long)((char*)pLocal1 - (char*)((Object_143517390*)sub_00000001435190A0(&pArg1->n38, pArg2))->p00) : pArg1->n20;
    if (!pArg1->n29)
    {
        memset((char*)((Object_143517390*)sub_00000001435190A0(&pArg1->n38, pArg2))->p10 + nLocal2, 0, (unsigned long long)(&((Object_143517390_2*)(pArg1->n20 - nLocal2))->n00));
        nLocal2 = pArg1->n20;
    }
    void* pLocal3 = sub_0000000143519730(pArg1);
    unsigned char nLocal4 = (unsigned char)((Interface_143517390*)pLocal3)->vf2(((Object_143517390*)sub_00000001435190A0(&pArg1->n38, pArg2))->p10, ((Object_143517390*)sub_00000001435190A0(&pArg1->n38, pArg2))->p00, (void*)nLocal2);
    return *(bool*)&nLocal4;
}
