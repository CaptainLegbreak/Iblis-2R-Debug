// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143839620;
struct Object_143839620_1;
struct Object_143839620_2;
struct Object_143839620_3;
struct Object_143839620
{
    int n00;                            // 0x00
};
struct Object_143839620_1
{
    float f00;                          // 0x00
};
struct Object_143839620_2
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_143839620_3
{
    long long _unk0x00[2];
};

bool sub_0000000143832770(void*, void*);   // 0x0000000143832770
void sub_00000001438327F0(void*, void*);   // 0x00000001438327F0
int sub_0000000143835770(void*, void*, void*, void*, void*, void*);   // 0x0000000143835770
namespace std { 
float _Stofx_v2(void*, void*, int, void*);   // 0x0000000143838BE0
}
float sub_000000014383BB40(float, int);   // 0x000000014383BB40

// 0x0000000143839620
void* sub_0000000143839620(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_143839620* pArg6, Object_143839620_1* pArg7)
{
    sub_00000001438327F0(pArg3, pArg4);
    int nLocal1 = 0x3B9ACA00;
    unsigned char aLocal3[800];
    int nLocal2 = sub_0000000143835770(pArg1, aLocal3, pArg3, pArg4, pArg5, &nLocal1);
    if (!(char)aLocal3[0])
    {
        pArg6->n00 = 2;
        pArg7->f00 = 0.0f;
    }
    else
    {
        Object_143839620_2 tLocal4;
        pArg7->f00 = std::_Stofx_v2(aLocal3, &tLocal4.p08, nLocal2, &tLocal4);
        if (tLocal4.p08 == aLocal3 || tLocal4.n00)
        {
            pArg6->n00 = 2;
            pArg7->f00 = 0.0f;
        }
        else
        {
            if (nLocal1 != 0x3B9ACA00 && nLocal1)
            {
                pArg7->f00 = sub_000000014383BB40(pArg7->f00, nLocal1 << 2);
            }
        }
    }
    if (sub_0000000143832770(pArg3, pArg4))
    {
        pArg6->n00 |= 1;
    }
    *(Object_143839620_3*)pArg2 = *(Object_143839620_3*)pArg3;
    return pArg2;
}
