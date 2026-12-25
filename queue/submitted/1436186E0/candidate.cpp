// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143619650;
struct Object_143619C10_1;
struct Object_14361AE20;
struct Object_1436186E0;
struct Object_1436186E0_1;
struct Object_1436186E0
{
    long long _unk0x00[2];
};
struct Object_1436186E0_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
int sub_0000000143619C10(Object_143619C10_1*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436186E0
int sub_00000001436186E0(void* pArg1, Object_1436186E0_1* pArg2, unsigned char nArg3, void* pArg4, unsigned char nArg5)
{
    int nLocal2 = sub_000000014361AE20((Object_14361AE20*)pArg2, nArg3);
    int nLocal1 = sub_0000000143619650((Object_143619650*)pArg1, nLocal2);
    if (nLocal1)
    {
        return nLocal1;
    }
    Object_1436186E0 tLocal3;
    memcpy(&tLocal3, &pArg2->n00, 9);
    unsigned char nLocal4 = nArg5 ? (unsigned char)6 : (unsigned char)7;
    nLocal1 = sub_0000000143619C10((Object_143619C10_1*)pArg1, nLocal2, &tLocal3, nLocal4, pArg4, 0);
    return nLocal1;
}
