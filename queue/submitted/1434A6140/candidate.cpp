// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1434A75F0;
struct Object_1434A6140;
struct Object_1434A6140_1;
struct Object_1434A6140
{
    int n00;                            // 0x00
};
struct Object_1434A6140_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    char _unk0x60[0xC];
    int n6C;                            // 0x6C
};

bool sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
// iblis: differs the caller takes one byte
void* operator new[](unsigned long long);   // 0x00000001433D7BD0
// iblis: differs the operator itself, for new T[n]
void sub_00000001433D7C20(void*);   // 0x00000001433D7C20
char sub_00000001434A6000(int);   // 0x00000001434A6000
void sub_00000001434A75F0(Object_1434A75F0*, void*, int, void*, int*);   // 0x00000001434A75F0
char sub_00000001434A81F0(int);   // 0x00000001434A81F0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001434A6140
void* sub_00000001434A6140(Object_1434A6140_1* pArg1, void* pArg2, int nArg3, Object_1434A6140* pArg4)
{
    if (sub_00000001434A6000(pArg4->n00))
    {
        return pArg1;
    }
    if (pArg1->n6C > 0)
    {
        pArg4->n00 = 30;
        return pArg1;
    }
    if (pArg1->n5C == pArg1->n58)
    {
        int nLocal1;
        if (!pArg1->n58)
        {
            nLocal1 = 0x400;
        }
        else
        {
            nLocal1 = pArg1->n58 << 2;
        }
        void* pLocal2 = new long long[(long long)nLocal1];
        if (!pLocal2)
        {
            pArg4->n00 = 7;
            return pArg1;
        }
        if (pArg1->n5C > 0)
        {
            sub_000000014533D970(pArg1->p50, (void*)1);
            memcpy(pLocal2, pArg1->p50, (long long)pArg1->n5C << 3);
        }
        void* pLocal3 = pArg1->p50;
        sub_00000001433D7C20(pLocal3);
        pArg1->p50 = pLocal2;
        pArg1->n58 = nLocal1;
    }
    void* pLocal4 = (void**)pArg1->p50 + pArg1->n5C;
    ++pArg1->n5C;
    sub_00000001434A75F0((Object_1434A75F0*)pLocal4, pArg2, nArg3, &pArg1->n10, (int*)pArg4);
    if (sub_00000001434A81F0(pArg4->n00) && (char)sub_0000000140C614D0((Object_140C614D0*)(&pArg1->n10)))
    {
        pArg4->n00 = 7;
    }
    return pArg1;
}
