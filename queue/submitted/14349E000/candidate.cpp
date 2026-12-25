// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434C0570;
struct Object_1434C0570_2;
struct Object_1434C21D0;
struct Object_1434C21D0_2;
struct Object_1434C2D80;
struct Object_1434C2D80_2;
struct Object_1434C3960;
struct Interface_14349E000
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(int, int);
};
struct Interface_14349E000_1
{
    virtual void* vf0(int);
};
struct Interface_14349E000_2
{
    virtual void* vf0(int);
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
char sub_000000014349D7E0(int);   // 0x000000014349D7E0
char sub_000000014349F0E0(int);   // 0x000000014349F0E0
void* sub_00000001434C0570(Object_1434C0570*, void*, Object_1434C0570_2*);   // 0x00000001434C0570
void* sub_00000001434C1540(void*, void*, void*);   // 0x00000001434C1540
void* sub_00000001434C21D0(Object_1434C21D0*, void*, Object_1434C21D0_2*);   // 0x00000001434C21D0
void* sub_00000001434C2D80(Object_1434C2D80*, void*, Object_1434C2D80_2*);   // 0x00000001434C2D80
void* sub_00000001434C3960(Object_1434C3960*, void*, int, int*);   // 0x00000001434C3960
int sub_0000000145341AF0(unsigned int, int*);   // 0x0000000145341AF0

// 0x000000014349E000
void* sub_000000014349E000(void* pArg1, unsigned int nArg2, int nArg3)
{
    int nLocal2 = 0;
    int nLocal3 = sub_0000000145341AF0(nArg2, &nLocal2);
    if (sub_000000014349F0E0(nLocal2))
    {
        void* pLocal4 = ((Interface_14349E000*)pArg1)->vf3(nLocal3, nArg3);
        if (pLocal4)
        {
            void* pLocal1 = 0;
            switch (nLocal3)
            {
            case 38:
            {
                void* pLocal5 = operator new(552);
                pLocal1 = pLocal5 ? sub_00000001434C0570((Object_1434C0570*)pLocal5, pLocal4, (Object_1434C0570_2*)(&nLocal2)) : 0;
                break;
            }
            case 24:
            {
                void* pLocal6 = operator new(464);
                pLocal1 = pLocal6 ? sub_00000001434C1540(pLocal6, pLocal4, &nLocal2) : 0;
                break;
            }
            case 28:
            {
                void* pLocal7 = operator new(464);
                pLocal1 = pLocal7 ? sub_00000001434C21D0((Object_1434C21D0*)pLocal7, pLocal4, (Object_1434C21D0_2*)(&nLocal2)) : 0;
                break;
            }
            case 23:
            {
                void* pLocal8 = operator new(464);
                pLocal1 = pLocal8 ? sub_00000001434C2D80((Object_1434C2D80*)pLocal8, pLocal4, (Object_1434C2D80_2*)(&nLocal2)) : 0;
                break;
            }
            case 18:
            {
                void* pLocal9 = operator new(472);
                pLocal1 = pLocal9 ? sub_00000001434C3960((Object_1434C3960*)pLocal9, pLocal4, 0, &nLocal2) : 0;
                break;
            }
            case 17:
            case 20:
            case 22:
            {
                void* pLocal10 = operator new(472);
                pLocal1 = pLocal10 ? sub_00000001434C3960((Object_1434C3960*)pLocal10, pLocal4, 1, &nLocal2) : 0;
            }
            }
            if (!pLocal1)
            {
                void* pLocal11 = pLocal4;
                void* pLocal12;
                if (pLocal11)
                {
                    pLocal12 = ((Interface_14349E000_1*)pLocal11)->vf0(1);
                }
                else
                {
                    pLocal12 = 0;
                }
            }
            else
            {
                if (sub_000000014349D7E0(nLocal2))
                {
                    void* pLocal13 = pLocal1;
                    void* pLocal14;
                    if (pLocal13)
                    {
                        pLocal14 = ((Interface_14349E000_2*)pLocal13)->vf0(1);
                    }
                    else
                    {
                        pLocal14 = 0;
                    }
                    pLocal1 = 0;
                }
            }
            return pLocal1;
        }
    }
    return 0;
}
