// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408870D0;
struct Object_14088B280;
struct Object_143839260;
struct Object_143839260_1;
struct Object_143839260_2;
struct Object_143839260_3;
struct Object_143839260
{
    void* _unk0x00[2];
};
struct Object_143839260_1
{
    int n00;                            // 0x00
};
struct Object_143839260_2
{
    int n00;                            // 0x00
};
struct Object_143839260_3
{
    long long _unk0x00[2];
};

void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
int sub_000000014088B100(char*);   // 0x000000014088B100
void* sub_000000014088B280(Object_14088B280*, void*);   // 0x000000014088B280
bool sub_0000000143832770(void*, void*);   // 0x0000000143832770
void sub_00000001438327F0(void*, void*);   // 0x00000001438327F0
int sub_00000001438373E0(void*, void*, void*, void*, int, void*);   // 0x00000001438373E0
extern "C" long _Stolx(const char*, char**, int, int*);

// 0x0000000143839260
void* sub_0000000143839260(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_143839260_1* pArg6, Object_143839260_2* pArg7)
{
    sub_00000001438327F0(pArg3, pArg4);
    Object_143839260 tLocal2;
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
        void* pLocal5;
        int nLocal6;
        pArg7->n00 = _Stolx((const char*)aLocal4, (char**)(&pLocal5), nLocal3, &nLocal6);
        if (pLocal5 == aLocal4 || nLocal6)
        {
            pArg6->n00 = 2;
        }
    }
    if (sub_0000000143832770(pArg3, pArg4))
    {
        pArg6->n00 |= 1;
    }
    *(Object_143839260_3*)pArg2 = *(Object_143839260_3*)pArg3;
    return pArg2;
}
