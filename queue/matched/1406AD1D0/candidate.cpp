// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406AEA90;
struct Object_1406AD1D0;
struct Object_1406AD1D0_1;
struct Object_1406AD1D0_2;
struct Object_1406AD1D0_3;
struct Object_1406AD1D0_4;
struct Object_1406AD1D0_5;
struct Object_1406AD1D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1406AD1D0_1
{
    char _unk0x00[0x19];
};
struct Object_1406AD1D0_2
{
    int n00;                            // 0x00
};
struct Object_1406AD1D0_3
{
    unsigned short n00;                 // 0x00
};
struct Object_1406AD1D0_4
{
    int n00;                            // 0x00
};
struct Object_1406AD1D0_5
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_00000001406389D0(void*);   // 0x00000001406389D0
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0
void* sub_00000001406AEA90(Object_1406AEA90*, int, int, int, unsigned short, unsigned short, int);   // 0x00000001406AEA90
void sub_00000001406B3440(void*, void*);   // 0x00000001406B3440

// one object in the frame
struct Group_1406AD1D0_4
{
    unsigned short nLocal4;
    unsigned short nLocal5;
};

// 0x00000001406AD1D0
void* sub_00000001406AD1D0(Object_1406AD1D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001406B3440(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal1 = (Object_1406AD1D0_1*)pArg1->p00 + (pArg1->n08);
    void* pLocal2 = sub_0000000140335550((void*)25, pLocal1);
    int nLocal3 = ((Object_1406AD1D0_2*)sub_0000000140344420(pArg7))->n00;
    Group_1406AD1D0_4 tGroup4;
    tGroup4.nLocal4 = ((Object_1406AD1D0_3*)sub_00000001406ADEC0(pArg6))->n00;
    tGroup4.nLocal5 = ((Object_1406AD1D0_3*)sub_00000001406ADEC0(pArg5))->n00;
    int nLocal6 = ((Object_1406AD1D0_2*)sub_0000000140344420(pArg4))->n00;
    int nLocal7 = ((Object_1406AD1D0_4*)sub_0000000140485570(pArg3))->n00;
    int nLocal8 = ((Object_1406AD1D0_5*)sub_00000001406389D0(pArg2))->n00;
    sub_00000001406AEA90((Object_1406AEA90*)pLocal2, nLocal8, nLocal7, nLocal6, tGroup4.nLocal5, tGroup4.nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}
