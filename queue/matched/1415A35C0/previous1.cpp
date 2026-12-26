// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415A4100;
struct Object_1415A35C0;
struct Object_1415A35C0
{
    void* p00;                          // 0x00
};
struct Interface_1415A35C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(int, void*, int);
};

void sub_000000014159EE80(void*);   // 0x000000014159EE80
void sub_00000001415A0360(void*);   // 0x00000001415A0360
void* sub_00000001415A1040(void*);   // 0x00000001415A1040
void* sub_00000001415A12A0(void*);   // 0x00000001415A12A0
int sub_00000001415A34E0(void*, void*, void*, void*);   // 0x00000001415A34E0
int sub_00000001415A3950(short*, long long, void*);   // 0x00000001415A3950
long sub_00000001415A39F0(wchar_t*, unsigned long long, wchar_t const*);   // 0x00000001415A39F0
int sub_00000001415A4100(unsigned int, int, Object_1415A4100*);   // 0x00000001415A4100
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0

// 0x00000001415A35C0
int sub_00000001415A35C0(void* pArg1, void* pArg2, void* pArg3, Object_1415A35C0* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2 = (void*)"V";
    int nLocal3 = (int)(long long)sub_0000000143AB2ED0(pLocal2);
    unsigned int nLocal4;
    if (pArg3)
    {
        nLocal1 = sub_00000001415A4100((unsigned int)(long long)sub_0000000143AB2ED0(pArg3), nLocal3, (Object_1415A4100*)(&nLocal4));
        if (nLocal1 >= 0)
        {
            nLocal1 = sub_00000001415A4100(nLocal4, 2, (Object_1415A4100*)(&nLocal4));
        }
    }
    else
    {
        nLocal1 = sub_00000001415A4100(nLocal3, 1, (Object_1415A4100*)(&nLocal4));
    }
    if (nLocal1 < 0)
    {
        nLocal1 = -0x7FF8FFA9;
    }
    else
    {
        void* pLocal5 = new unsigned short[(unsigned long long)nLocal4];
        if (pLocal5)
        {
            if (pArg3)
            {
                sub_00000001415A39F0((wchar_t*)pLocal5, (unsigned long long)nLocal4, (wchar_t const*)pArg3);
                sub_00000001415A3950((short*)pLocal5, (unsigned long long)nLocal4, (void*)";");
                sub_00000001415A3950((short*)pLocal5, (unsigned long long)nLocal4, pLocal2);
            }
            else
            {
                sub_00000001415A39F0((wchar_t*)pLocal5, (unsigned long long)nLocal4, (wchar_t const*)pLocal2);
            }
        }
        else
        {
            nLocal1 = -0x7FF8FFF2;
        }
        void* pLocal6;
        sub_000000014159EE80(&pLocal6);
        if (nLocal1 >= 0)
        {
            nLocal1 = sub_00000001415A34E0(pArg1, pArg2, pLocal5, sub_00000001415A12A0(&pLocal6));
        }
        delete[] (char*)pLocal5;
        if (nLocal1 >= 0)
        {
            void* pLocal7 = sub_00000001415A1040(&pLocal6);
            nLocal1 = ((Interface_1415A35C0*)pLocal7)->vf3(1, pArg4, 0);
            if (nLocal1 == 1)
            {
                pArg4->p00 = 0;
                nLocal1 = -0x7FFBAFC6;
            }
        }
        sub_00000001415A0360(&pLocal6);
    }
    return nLocal1;
}
