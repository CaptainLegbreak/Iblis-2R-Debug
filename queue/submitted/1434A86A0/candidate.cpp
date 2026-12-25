// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14346A170;
struct Object_14346BED0_1;
struct Object_14533DCE0_1;
struct Object_1434A86A0;
struct Object_1434A86A0
{
    int n00;                            // 0x00
};

void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
int sub_00000001434064F0(short*, int, int, int*);   // 0x00000001434064F0
int sub_00000001434544C0(void*, void*, void*, int, void*);   // 0x00000001434544C0
void* sub_0000000143468F60(void*, void*, void*);   // 0x0000000143468F60
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_0000000143469EC0(void*, int, void*, void*);   // 0x0000000143469EC0
void* sub_000000014346A170(Object_14346A170*, void*, void*, int*);   // 0x000000014346A170
void* sub_000000014346BED0(Object_14346BED0_1*, void*, void*, int*);   // 0x000000014346BED0
char sub_00000001434A83C0(int);   // 0x00000001434A83C0
int sub_00000001434AA0B0(void*, void*, void*, void*, void*, void*, void*, int, int*);   // 0x00000001434AA0B0
void sub_000000014533DCE0(unsigned long long, Object_14533DCE0_1*, int);   // 0x000000014533DCE0
int sub_0000000145345F10(unsigned long long, unsigned long long);   // 0x0000000145345F10

// 0x00000001434A86A0
int sub_00000001434A86A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, Object_1434A86A0* pArg6)
{
    int nLocal1 = 628;
    int nLocal2 = 0;
    if (!pArg6 || sub_00000001434A83C0(pArg6->n00))
    {
        return 0;
    }
    if (nArg5 < 0 || (nArg5 > 0 && !pArg4))
    {
        pArg6->n00 = 1;
        return 0;
    }
    unsigned char aLocal3[628];
    aLocal3[0] = 0;
    nLocal2 = sub_00000001434544C0(pArg1, pArg2, aLocal3, nLocal1, pArg6);
    if (!sub_0000000145345F10((unsigned long long)pArg2, (unsigned long long)"currency"))
    {
        int nLocal4 = 0;
        void* pLocal5 = 0;
        void* pLocal6 = sub_0000000143468F60((void*)"icudt58l-curr", pArg3, pArg6);
        void* pLocal7 = sub_000000014346A170((Object_14346A170*)pLocal6, (void*)"Currencies", 0, (int*)pArg6);
        void* pLocal8 = sub_000000014346BED0((Object_14346BED0_1*)pLocal7, aLocal3, 0, (int*)pArg6);
        pLocal5 = sub_0000000143469EC0(pLocal8, 1, &nLocal4, pArg6);
        sub_00000001434690E0(pLocal8);
        sub_00000001434690E0(pLocal7);
        sub_00000001434690E0(pLocal6);
        if (sub_00000001434A83C0(pArg6->n00))
        {
            if (pArg6->n00 == 2)
            {
                pArg6->n00 = -127;
            }
            else
            {
                return 0;
            }
        }
        if (pLocal5)
        {
            if (nLocal4 <= nArg5)
            {
                sub_0000000143405110(pArg4, pLocal5, nLocal4);
                return sub_00000001434064F0((short*)pArg4, nArg5, nLocal4, (int*)pArg6);
            }
            else
            {
                pArg6->n00 = 15;
                return nLocal4;
            }
        }
        else
        {
            if (nLocal2 <= nArg5)
            {
                sub_000000014533DCE0((unsigned long long)aLocal3, (Object_14533DCE0_1*)pArg4, nLocal2);
                return sub_00000001434064F0((short*)pArg4, nArg5, nLocal2, (int*)pArg6);
            }
            else
            {
                pArg6->n00 = 15;
                return nLocal2;
            }
        }
    }
    else
    {
        return sub_00000001434AA0B0((void*)"icudt58l-lang", pArg3, (void*)"Types", pArg2, aLocal3, aLocal3, pArg4, nArg5, (int*)pArg6);
    }
}
