// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406AEBB0;
struct Object_1406AD990;
struct Object_1406AD990_1;
struct Object_1406AD990_2;
struct Object_1406AD990_3;
struct Object_1406AD990_4;
struct Object_1406AD990
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1406AD990_1
{
    long long _unk0x00[2];
};
struct Object_1406AD990_2
{
    unsigned short n00;                 // 0x00
};
struct Object_1406AD990_3
{
    int n00;                            // 0x00
};
struct Object_1406AD990_4
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_00000001406ADEE0(void*);   // 0x00000001406ADEE0
void* sub_00000001406AEBB0(Object_1406AEBB0*, int, int, int, unsigned short, unsigned short);   // 0x00000001406AEBB0
void sub_00000001406B35C0(void*, void*);   // 0x00000001406B35C0

// one object in the frame
struct Group_1406AD990_3
{
    unsigned short nLocal3;
    unsigned short nLocal4;
};

// 0x00000001406AD990
void* sub_00000001406AD990(Object_1406AD990* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001406B35C0(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal1 = (Object_1406AD990_1*)pArg1->p00 + (pArg1->n08);
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    Group_1406AD990_3 tGroup3;
    tGroup3.nLocal3 = ((Object_1406AD990_2*)sub_00000001406ADEE0(pArg6))->n00;
    tGroup3.nLocal4 = ((Object_1406AD990_2*)sub_00000001406ADEE0(pArg5))->n00;
    int nLocal5 = ((Object_1406AD990_3*)sub_0000000140344420(pArg4))->n00;
    int nLocal6 = ((Object_1406AD990_4*)sub_0000000140485570(pArg3))->n00;
    int nLocal7 = ((Object_1406AD990_4*)sub_0000000140485570(pArg2))->n00;
    sub_00000001406AEBB0((Object_1406AEBB0*)pLocal2, nLocal7, nLocal6, nLocal5, tGroup3.nLocal4, tGroup3.nLocal3);
    ++pArg1->n08;
    return pLocal1;
}
