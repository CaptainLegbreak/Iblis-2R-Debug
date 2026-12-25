// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143848090;
struct Object_143848090_1;
struct Object_143848090
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143848090_1
{
    long long _unk0x00[2];
};

extern char g_00000001482CDDB8[];   // 0x00000001482CDDB8
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0

// 0x0000000143848090
void* sub_0000000143848090(Object_143848090* pArg1, void* pArg2)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_00000001482CDDB8;
    *(Object_143848090_1*)(&pArg1->n08) = *(Object_143848090_1*)pArg2;
    return pArg1;
}
