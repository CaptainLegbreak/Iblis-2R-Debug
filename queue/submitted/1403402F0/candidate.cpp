// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Tag;
struct Object_1403402F0;
struct Tag;
struct Object_1403402F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void sub_00000001403409E0(void*, void*);   // 0x00000001403409E0
void sub_0000000140340A10(void*, void*);   // 0x0000000140340A10
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
struct Placed_140340EB0
{
    void* operator new[](unsigned long long, const Tag&);   // 0x0000000140340EB0
    long long n;
};
// iblis: differs the operator itself, for new T[n]
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001403402F0
void* sub_00000001403402F0(void* pArg1, int nArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)(nArg2 + 1) << 3;
    void* pLocal2 = (void*)nLocal1;
    int nLocal3 = 0;
    for (; nLocal3 < nArg2; ++nLocal3)
    {
        int nLocal4 = WideCharToMultiByte(0xFDE9, 0, (void*)((long long*)pArg3)[nLocal3], -1, 0, 0, 0, 0);
        if (!nLocal4)
        {
            sub_00000001403409E0(pArg1, 0);
            return pArg1;
        }
        pLocal2 = &((char*)pLocal2)[nLocal4];
    }
    unsigned long long nLocal5 = (unsigned long long)((char*)pLocal2 - nLocal1);
    void* pLocal6 = operator new[]((unsigned long long)pLocal2);
    void* pLocal7 = pLocal6;
    void* pLocal8 = new (*(const Tag*)pLocal7) Placed_140340EB0[(long long)nArg2];
    Object_1403402F0* pLocal9 = (Object_1403402F0*)pLocal8;
    void* pLocal10 = Placed_140340EB0::operator new[](nLocal5, *(const Tag*)((char*)pLocal7 + nLocal1));
    void* pLocal11 = pLocal10;
    void* pLocal12 = (char*)pLocal11 + nLocal5;
    int nLocal13 = 0;
    for (; nLocal13 < nArg2; ++nLocal13)
    {
        int nLocal14 = sub_0000000140340BA0((void*)((char*)pLocal12 - (char*)pLocal11));
        void* pLocal15 = (void*)((long long*)pArg3)[nLocal13];
        int nLocal16 = WideCharToMultiByte(0xFDE9, 0, pLocal15, -1, pLocal11, nLocal14, 0, 0);
        pLocal9->p00 = pLocal11;
        pLocal9 = (Object_1403402F0*)(&pLocal9->n08);
        pLocal11 = &((char*)pLocal11)[nLocal16];
    }
    pLocal9->p00 = 0;
    sub_0000000140340A10(pArg1, pLocal8);
    return pArg1;
}
