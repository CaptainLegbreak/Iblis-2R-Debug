// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298E070;
struct Object_14298E7D0;
struct Object_1429C2250;
struct Object_14299D920;
struct Object_14299D920_1;
struct Object_14299D920_2;
struct Object_14299D920
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14299D920_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14299D920_2
{
    unsigned char n00;                  // 0x00
};

void sub_000000014298E070(Object_14298E070*, int);   // 0x000000014298E070
void sub_000000014298E7D0(Object_14298E7D0*, int);   // 0x000000014298E7D0
void* sub_00000001429C2250(Object_1429C2250*, int);   // 0x00000001429C2250
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x000000014299D920
void sub_000000014299D920(Object_14299D920* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = pArg3 ? (int)(long long)((char*)pArg3 - (char*)pArg2) : (int)strlen((const char*)pArg2);
    int nLocal2 = pArg1->n00 ? pArg1->n00 : 1;
    int nLocal3 = nLocal2 + nLocal1;
    if (nLocal2 + nLocal1 >= pArg1->n04)
    {
        int nLocal4 = pArg1->n04 << 1;
        void* pLocal5 = pArg1;
        sub_000000014298E070((Object_14298E070*)pLocal5, nLocal3 > nLocal4 ? nLocal3 : nLocal4);
    }
    void* pLocal6 = pArg1;
    sub_000000014298E7D0((Object_14298E7D0*)pLocal6, nLocal3);
    void* pLocal7 = pArg1;
    memcpy(sub_00000001429C2250((Object_1429C2250*)pLocal7, nLocal2 - 1), pArg2, (unsigned long long)(&((Object_14299D920_1*)(long long)nLocal1)->n00));
    void* pLocal9 = pArg1;
    ((Object_14299D920_2*)sub_00000001429C2250((Object_1429C2250*)pLocal9, nLocal2 + nLocal1 - 1))->n00 = 0;
}
