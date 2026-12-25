// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE7CE0;
struct Object_140FCD5F0;
struct Object_140FCD5F0_1;
struct Object_140FCD5F0
{
    void* p00;                          // 0x00
};
struct Object_140FCD5F0_1
{
    void* p00;                          // 0x00
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FCD890(void*, Object_140FE7CE0*, long long*, void**);   // 0x0000000140FCD890
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0

// 0x0000000140FCD5F0
void* sub_0000000140FCD5F0(void* pArg1, void* pArg2, Object_140FCD5F0* pArg3, Object_140FCD5F0_1* pArg4)
{
    if (!sub_0000000140941530(pArg3->p00, pArg4->p00))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    sub_0000000140FCD890(pArg1, (Object_140FE7CE0*)pArg2, (long long*)pArg3, (void**)pArg4);
    return pArg2;
}
