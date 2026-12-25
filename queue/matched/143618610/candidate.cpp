
struct Object_143619C10_1;
struct Object_14361AE20;
struct Object_143618610;
struct Object_143618610_1;
struct Object_143618610
{
    long long _unk0x00[2];
};
struct Object_143618610_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143619C10(Object_143619C10_1*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
extern "C" void* memcpy(void*, const void*, unsigned long long);

enum class Kind : unsigned char { A = 1, B = 2 };

// 0x0000000143618610
int sub_0000000143618610(void* pArg1, Object_143618610_1* pArg2, unsigned char nArg3, void* pArg4, unsigned char nArg5)
{
    Object_143618610 tLocal2;
    int nLocal1 = sub_000000014361AE20((Object_14361AE20*)pArg2, nArg3);
    memcpy(&tLocal2, &pArg2->n00, 9);
    unsigned char nLocal3 = (unsigned char)(nArg5 ? Kind::A : Kind::B);
    int nLocal4 = sub_0000000143619C10((Object_143619C10_1*)pArg1, nLocal1, &tLocal2, nLocal3, pArg4, 0);
    if (nLocal4)
    {
        return nLocal4;
    }
    return 0;
}
