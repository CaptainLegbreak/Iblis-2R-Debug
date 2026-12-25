// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433D89C0;
struct Object_1433D89C0
{
    long long _unk0x00[128];
};
struct Interface_1433D89C0
{
    virtual void vf0();
    virtual void vf1(void*, int);
    virtual void* vf2(int, int, void*, int, void*);
    virtual void vf3();
};

bool sub_00000001433DD9D0(int);   // 0x00000001433DD9D0
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
// iblis: differs the object is seen here through a placeholder type of this unit
int Length(void*);   // 0x00000001433DE010
void* sub_0000000143407A50(void*, int, void*, void*, int, unsigned int, void*, void*);   // 0x0000000143407A50
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433D89C0
void sub_00000001433D89C0(void* pArg1, void* pArg2)
{
    int nLocal1 = Length(pArg1);
    if (nLocal1)
    {
        int nLocal2 = 0x400;
        char nLocal3 = 0;
        Object_1433D89C0 tLocal5;
        void* pLocal4 = ((Interface_1433D89C0*)pArg2)->vf2(nLocal1 < nLocal2 ? nLocal1 : nLocal2, nLocal1 * 3, &tLocal5, nLocal2, &nLocal2);
        int nLocal6 = 0;
        int nLocal7 = 0;
        void* pLocal8 = sub_00000001433DDCB0(pArg1);
        int nLocal9 = nLocal2;
        sub_0000000143407A50(pLocal4, nLocal9, &nLocal6, pLocal8, nLocal1, 0xFFFD, 0, &nLocal7);
        if (nLocal7 == 15)
        {
            pLocal4 = sub_000000014533DA20((void*)(long long)nLocal6);
            if (pLocal4)
            {
                nLocal3 = 1;
                nLocal7 = 0;
                void* pLocal10 = sub_00000001433DDCB0(pArg1);
                int nLocal11 = nLocal6;
                sub_0000000143407A50(pLocal4, nLocal11, &nLocal6, pLocal10, nLocal1, 0xFFFD, 0, &nLocal7);
            }
            else
            {
                nLocal7 = 7;
            }
        }
        if ((char)sub_00000001433DD9D0(nLocal7))
        {
            ((Interface_1433D89C0*)pArg2)->vf1(pLocal4, nLocal6);
            ((Interface_1433D89C0*)pArg2)->vf3();
        }
        if (nLocal3)
        {
            sub_000000014533DB30(pLocal4);
        }
    }
}
