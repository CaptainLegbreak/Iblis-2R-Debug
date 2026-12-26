// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408870D0;
struct Object_14088B280;
struct Object_143839B90;
struct Object_143839B90_1;
struct Object_143839B90_2;
struct Object_143839B90_3;
struct Object_143839B90
{
    void* _unk0x00[2];
};
struct Object_143839B90_1
{
    int n00;                            // 0x00
};
struct Object_143839B90_2
{
    void* p00;                          // 0x00
};
struct Object_143839B90_3
{
    long long _unk0x00[2];
};

void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
void* sub_000000014088B280(Object_14088B280*, void*);   // 0x000000014088B280
bool sub_0000000143832770(void*, void*);   // 0x0000000143832770
void sub_00000001438327F0(void*, void*);   // 0x00000001438327F0
int sub_00000001438373E0(void*, void*, void*, void*, int, void*);   // 0x00000001438373E0
extern "C" unsigned long long _Stoullx(const char*, char**, int, int*);

// 0x0000000143839B90
void* sub_0000000143839B90(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_143839B90_1* pArg6, Object_143839B90_2* pArg7)
{
    sub_00000001438327F0(pArg3, pArg4);
    unsigned char aLocal2[32];
    Object_143839B90 tLocal3;
    int nLocal1 = sub_00000001438373E0(pArg1, aLocal2, pArg3, pArg4, 0x800, sub_000000014088B280((Object_14088B280*)pArg5, &tLocal3));
    sub_00000001408870D0((Object_1408870D0*)(&tLocal3));
    if (!(char)aLocal2[0])
    {
        pArg6->n00 = 2;
        pArg7->p00 = 0;
    }
    else
    {
        int nLocal5;
        void* pLocal4;
        pArg7->p00 = (void*)_Stoullx((const char*)aLocal2, (char**)(&pLocal4), nLocal1, &nLocal5);
        if (pLocal4 == aLocal2 || nLocal5)
        {
            pArg6->n00 = 2;
            pArg7->p00 = 0;
        }
    }
    if (sub_0000000143832770(pArg3, pArg4))
    {
        pArg6->n00 |= 1;
    }
    *(Object_143839B90_3*)pArg2 = *(Object_143839B90_3*)pArg3;
    return pArg2;
}
