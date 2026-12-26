// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408870D0;
struct Object_14088B280;
struct Object_143838EA0;
struct Object_143838EA0_1;
struct Object_143838EA0_2;
struct Object_143838EA0_3;
struct Object_143838EA0
{
    void* _unk0x00[2];
};
struct Object_143838EA0_1
{
    int n00;                            // 0x00
};
struct Object_143838EA0_2
{
    unsigned short n00;                 // 0x00
};
struct Object_143838EA0_3
{
    long long _unk0x00[2];
};

void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
int sub_000000014088B100(char*);   // 0x000000014088B100
void* sub_000000014088B280(Object_14088B280*, void*);   // 0x000000014088B280
bool sub_0000000143832770(void*, void*);   // 0x0000000143832770
void sub_00000001438327F0(void*, void*);   // 0x00000001438327F0
int sub_00000001438373E0(void*, void*, void*, void*, int, void*);   // 0x00000001438373E0
extern "C" unsigned long _Stoulx(const char*, char**, int, int*);

// 0x0000000143838EA0
void* sub_0000000143838EA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_143838EA0_1* pArg6, Object_143838EA0_2* pArg7)
{
    sub_00000001438327F0(pArg3, pArg4);
    Object_143838EA0 tLocal2;
    void* pLocal1 = sub_000000014088B280((Object_14088B280*)pArg5, &tLocal2);
    unsigned char aLocal4[32];
    int nLocal3 = sub_00000001438373E0(pArg1, aLocal4, pArg3, pArg4, sub_000000014088B100((char*)pArg5), pLocal1);
    sub_00000001408870D0((Object_1408870D0*)(&tLocal2));
    if (!(char)aLocal4[0])
    {
        pArg6->n00 = 2;
        pArg7->n00 = 0;
    }
    else
    {
        unsigned char nLocal5 = (char)aLocal4[0] == 45 ? true : false;
        unsigned long long nLocal6 = (unsigned long long)aLocal4;
        if (nLocal5)
        {
            ++nLocal6;
        }
        void* pLocal8;
        int nLocal9;
        unsigned int nLocal7 = _Stoulx((const char*)nLocal6, (char**)(&pLocal8), nLocal3, &nLocal9);
        pArg7->n00 = *(unsigned short*)((char*)&nLocal7 + 0);
        if (pLocal8 == (void*)nLocal6 || nLocal9 || nLocal7 > 0xFFFF)
        {
            pArg6->n00 = 2;
            pArg7->n00 = 0xFFFF;
        }
        else
        {
            if (nLocal5)
            {
                pArg7->n00 = (unsigned short)(0 - pArg7->n00);
            }
        }
    }
    if (sub_0000000143832770(pArg3, pArg4))
    {
        pArg6->n00 |= 1;
    }
    *(Object_143838EA0_3*)pArg2 = *(Object_143838EA0_3*)pArg3;
    return pArg2;
}
