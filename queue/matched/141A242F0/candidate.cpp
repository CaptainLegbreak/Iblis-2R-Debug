// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A22D30;
struct Tag;
struct Object_141A242F0;
struct Object_141A242F0_1;
struct Object_141A242F0_2;
struct Object_141A242F0_3;
struct Tag;
struct Object_141A242F0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_141A242F0_1
{
    int n00;                            // 0x00
};
struct Object_141A242F0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A242F0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_0000000141A22D30(Object_141A22D30*, int, long long);   // 0x0000000141A22D30
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]

// 0x0000000141A242F0
bool sub_0000000141A242F0(Object_141A242F0* pArg1, Object_141A242F0_1* pArg2, long long nArg3)
{
    if (pArg1->n30)
    {
        return false;
    }
    if (pArg1->n34 >= pArg2->n00)
    {
        int nLocal1 = pArg2->n00 <= 0 ? 0x800 : pArg2->n00 << 1;
        void* pLocal2 = new (*(const Tag*)g_00000001483CA1F1) long long[(long long)nLocal1];
        if (!pLocal2)
        {
            return false;
        }
        Object_141A242F0_3* pLocal3 = (Object_141A242F0_3*)pLocal2;
        Object_141A242F0_2* pLocal4 = (Object_141A242F0_2*)pArg1->p28;
        void* pLocal5 = (void**)pLocal4 + pArg1->n34;
        while (pLocal4 != pLocal5)
        {
            void* pLocal6 = pLocal4->p00;
            pLocal4 = (Object_141A242F0_2*)(&pLocal4->n08);
            pLocal3->p00 = pLocal6;
            pLocal3 = (Object_141A242F0_3*)(&pLocal3->n08);
        }
        delete[] (char*)pArg1->p28;
        pArg1->p28 = pLocal2;
        pArg2->n00 = nLocal1;
    }
    void* pLocal7 = sub_00000001437D5860((void*)48, g_00000001483CA1F1);
    void* pLocal8 = pLocal7 ? sub_0000000141A22D30((Object_141A22D30*)pLocal7, pArg1->n34, nArg3) : 0;
    if (!pLocal8)
    {
        return false;
    }
    ((long long*)pArg1->p28)[pArg1->n34] = (long long)pLocal8;
    ++pArg1->n34;
    return true;
}
