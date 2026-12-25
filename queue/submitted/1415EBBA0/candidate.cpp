// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069E5A0;
struct Object_1415EBBA0;
struct Object_1415EBBA0_1;
struct Object_1415EBBA0
{
    char _unk0x00[0x1748];
    long long a1748[1];
};
struct Object_1415EBBA0_1
{
    float f00;                          // 0x00
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0

// 0x00000001415EBBA0
void sub_00000001415EBBA0(Object_1415EBBA0* pArg1, int nArg2, float fArg3)
{
    void* pLocal1 = (void*)pArg1->a1748[nArg2];
    if (pLocal1)
    {
        float fLocal2 = 1.0f;
        float fLocal3 = 0.0f;
        sub_000000014069E5A0((Object_14069E5A0*)pLocal1, ((Object_1415EBBA0_1*)sub_0000000140539080(&fArg3, &fLocal3, &fLocal2))->f00);
    }
}
