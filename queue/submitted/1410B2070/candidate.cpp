// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410B2070;
struct Object_1410B2070
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void* sub_00000001410C7200(void*, void*, void*);   // 0x00000001410C7200
extern "C" float sinf(float);

// 0x00000001410B2070
float sub_00000001410B2070(Object_1410B2070* pArg1, void* pArg2)
{
    float fLocal1 = 0.0f;
    if (sub_0000000140347B20(&pArg1->n08))
    {
        void* pLocal3;
        void* pLocal2 = sub_00000001410C7200(&pLocal3, pArg2, &pArg1->n10);
        void* pLocal5;
        void* pLocal4 = (void*)((long long)sub_0000000140347B20(sub_00000001403EFA10(pLocal2, &pLocal5)) % (long long)sub_0000000140347B20(&pArg1->n08));
        fLocal1 = (float)(long long)pLocal4 / (float)(long long)sub_0000000140347B20(&pArg1->n08);
    }
    float fLocal6 = fLocal1 * 2.0f * 3.14159274f;
    return pArg1->f00 * sinf(fLocal6);
}
