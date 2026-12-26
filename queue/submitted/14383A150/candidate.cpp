// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_1408870D0;
struct Object_14088B280;
struct Object_14088BDE0_1;
struct Object_143833CA0;
struct Object_14383B6B0;
struct Object_14383BA60;
struct Object_14383A150;
struct Object_14383A150_1;
struct Object_14383A150_2;
struct Object_14383A150_3;
struct Object_14383A150_4;
struct Object_14383A150_5;
struct Object_14383A150_6;
struct Object_14383A150_7;
struct Object_14383A150
{
    void* _unk0x00[2];
};
struct Object_14383A150_1
{
    long long _unk0x00[5];
};
struct Object_14383A150_2
{
    long long _unk0x00[5];
};
struct Object_14383A150_3
{
    long long _unk0x00[5];
};
struct Object_14383A150_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14383A150_5
{
    int n00;                            // 0x00
};
struct Object_14383A150_6
{
    void* _unk0x00[2];
};
struct Object_14383A150_7
{
    long long _unk0x00[2];
};

struct Class_143834730
{
    void* operator+=(void*);   // 0x0000000143834730
    void* _unk0x00[1];
};
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
void* c_str(void*);   // 0x000000014088A710
int sub_000000014088B100(char*);   // 0x000000014088B100
void* sub_000000014088B280(Object_14088B280*, void*);   // 0x000000014088B280
void sub_000000014088BDE0(Object_14088BDE0_1*, unsigned char);   // 0x000000014088BDE0
bool sub_0000000143832770(void*, void*);   // 0x0000000143832770
void sub_00000001438327F0(void*, void*);   // 0x00000001438327F0
int sub_0000000143832D60(void*, void*, unsigned long long, void*);   // 0x0000000143832D60
void* UseNumpunct(void*);   // 0x0000000143833B60
void* sub_0000000143833CA0(Object_143833CA0*, unsigned long long, unsigned char);   // 0x0000000143833CA0
int sub_00000001438373E0(void*, void*, void*, void*, int, void*);   // 0x00000001438373E0
void* sub_000000014383B6B0(Object_14383B6B0*, void*);   // 0x000000014383B6B0
void* sub_000000014383BA60(Object_14383BA60*, void*);   // 0x000000014383BA60
extern "C" long _Stolx(const char*, char**, int, int*);

// 0x000000014383A150
void* sub_000000014383A150(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_14383A150_5* pArg6, Object_14383A150_4* pArg7)
{
    sub_00000001438327F0(pArg3, pArg4);
    if (sub_000000014088B100((char*)pArg5) & 0x4000)
    {
        Object_14383A150 tLocal2;
        void* pLocal1 = UseNumpunct(sub_000000014088B280((Object_14088B280*)pArg5, &tLocal2));
        sub_00000001408870D0((Object_1408870D0*)(&tLocal2));
        Object_14383A150_1 tLocal3;
        sub_0000000143833CA0((Object_143833CA0*)(&tLocal3), 1, 0);
        Object_14383A150_2 tLocal4;
        ((Class_143834730*)(&tLocal3))->operator+=(sub_000000014383B6B0((Object_14383B6B0*)pLocal1, &tLocal4));
        sub_0000000140886B70((Object_140886B70*)(&tLocal4));
        sub_000000014088BDE0((Object_14088BDE0_1*)(&tLocal3), 0);
        Object_14383A150_3 tLocal5;
        ((Class_143834730*)(&tLocal3))->operator+=(sub_000000014383BA60((Object_14383BA60*)pLocal1, &tLocal5));
        sub_0000000140886B70((Object_140886B70*)(&tLocal5));
        switch (sub_0000000143832D60(pArg3, pArg4, 2, c_str(&tLocal3)))
        {
        case 0:
            pArg7->n00 = 0;
            break;
        case 1:
            pArg7->n00 = 1;
            break;
        default:
            pArg7->n00 = 0;
            pArg6->n00 = 2;
        }
        sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    }
    else
    {
        Object_14383A150_6 tLocal7;
        void* pLocal6 = sub_000000014088B280((Object_14088B280*)pArg5, &tLocal7);
        unsigned char aLocal9[32];
        int nLocal8 = sub_00000001438373E0(pArg1, aLocal9, pArg3, pArg4, sub_000000014088B100((char*)pArg5), pLocal6);
        sub_00000001408870D0((Object_1408870D0*)(&tLocal7));
        if (!(char)aLocal9[0])
        {
            pArg7->n00 = 0;
            pArg6->n00 = 2;
        }
        else
        {
            void* pLocal11;
            int nLocal12;
            int nLocal10 = _Stolx((const char*)aLocal9, (char**)(&pLocal11), nLocal8, &nLocal12);
            if (pLocal11 == aLocal9 || nLocal12)
            {
                pArg7->n00 = 1;
                pArg6->n00 = 2;
            }
            else
            {
                pArg7->n00 = nLocal10 != 0 ? 1 : 0;
                if (nLocal10 && nLocal10 != 1)
                {
                    pArg6->n00 = 2;
                }
            }
        }
    }
    if (sub_0000000143832770(pArg3, pArg4))
    {
        pArg6->n00 |= 1;
    }
    *(Object_14383A150_7*)pArg2 = *(Object_14383A150_7*)pArg3;
    return pArg2;
}
