// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E08E30;
struct Object_140E08E30_1;
struct Object_140E08E30
{
    void* p00;                          // 0x00
};
struct Object_140E08E30_1
{
    char _unk0x00[0x8];
    Object_140E08E30* p08;              // 0x08
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140E08E30
void* sub_0000000140E08E30(void* pArg1, void* pArg2)
{
    Object_140E08E30_1* pLocal1 = (Object_140E08E30_1*)pArg1;
    return memcpy(pLocal1->p08->p00, pArg2, 8);
}
