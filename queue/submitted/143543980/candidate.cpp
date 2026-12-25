// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143543980;
struct Object_143543980_1;
struct Object_143543980_2;
struct Object_143543980_3;
struct Object_143543980_4;
struct Object_143543980_5;
struct Object_143543980_6;
struct Object_143543980
{
    unsigned int n00;                   // 0x00
};
struct Object_143543980_1
{
    Object_143543980* p00;              // 0x00
    Object_143543980_2* p08;            // 0x08
    Object_143543980_3* p10;            // 0x10
    Object_143543980_5* p18;            // 0x18
};
struct Object_143543980_2
{
    int n00;                            // 0x00
};
struct Object_143543980_3
{
    void* p00;                          // 0x00
};
struct Object_143543980_4
{
    long long _unk0x00[2];
};
struct Object_143543980_5
{
    Object_143543980_6* p00;            // 0x00
};
struct Object_143543980_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001434E4D20(void*, void*, void*);   // 0x00000001434E4D20
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143543980
void sub_0000000143543980(Object_143543980_1* pArg1)
{
    unsigned int nLocal1 = pArg1->p00->n00 - pArg1->p08->n00;
    sub_00000001403361E0(pArg1->p10->p00, (void*)(unsigned long long)nLocal1);
    pArg1->p10->p00 = (char*)pArg1->p10->p00 + nLocal1;
    Object_143543980_4 tLocal2;
    sub_00000001434E4D20(&tLocal2, (char*)pArg1->p10->p00 - (unsigned long long)pArg1->p00->n00, (void*)(unsigned long long)pArg1->p00->n00);
    memcpy(pArg1->p18->p00, &tLocal2, 16);
    pArg1->p18->p00 = (Object_143543980_6*)(&pArg1->p18->p00->n10);
    pArg1->p08->n00 = 0;
}
