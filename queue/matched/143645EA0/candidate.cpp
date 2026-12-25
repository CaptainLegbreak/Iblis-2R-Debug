// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143646010;
struct Object_1436474C0;
struct Object_143645EA0;
struct Object_143645EA0_1;
struct Object_143645EA0
{
    unsigned char n00;                  // 0x00
};
struct Object_143645EA0_1
{
    char _unk0x00[0x40000000];
    unsigned char n40000000;            // 0x40000000
};

void sub_0000000143646010(Object_143646010*, long long, long long, unsigned char, int*);   // 0x0000000143646010
void* sub_00000001436474C0(Object_1436474C0*);   // 0x00000001436474C0
// iblis: differs the caller takes 8 bytes
unsigned long long Read40_140AF7BB0(unsigned char const*);   // 0x00000001436474F0

// 0x0000000143645EA0
void sub_0000000143645EA0(void* pArg1, void* pArg2, unsigned int nArg3, unsigned char nArg4, void* pArg5)
{
    if (!nArg3)
    {
        return;
    }
    void* pLocal1 = (void*)0xFFFFFFFFC0000000ULL;
    Object_143645EA0_1* pLocal2 = 0;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg3; ++nLocal3)
    {
        void* pLocal4 = (void*)Read40_140AF7BB0((unsigned char const*)(&((Object_143645EA0*)((long long*)pArg2)[nLocal3])->n00));
        unsigned long long nLocal5 = (unsigned long long)sub_00000001436474C0((Object_1436474C0*)(((long long*)pArg2)[nLocal3] + 5));
        void* pLocal6 = (char*)pLocal4 + nLocal5;
        while (pLocal2 < pLocal4)
        {
            void* pLocal7 = (void*)((long long)(&pLocal2->n40000000) & 0xFFFFFFFFC0000000ULL);
            void* pLocal8 = pLocal7;
            if (pLocal8 <= pLocal2 || pLocal8 > pLocal4)
            {
                pLocal8 = pLocal4;
            }
            sub_0000000143646010((Object_143646010*)pArg1, (long long)pLocal2, (long long)pLocal8, nArg4, (int*)pArg5);
            pLocal2 = (Object_143645EA0_1*)pLocal8;
        }
        if (pLocal6 > pLocal2)
        {
            pLocal2 = (Object_143645EA0_1*)pLocal6;
        }
    }
}
