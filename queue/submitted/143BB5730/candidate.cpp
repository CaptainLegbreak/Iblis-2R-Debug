// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BB5730;
struct Object_143BB5730_1;
struct Object_143BB5730
{
    void* p00;                          // 0x00
};
struct Object_143BB5730_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470

// 0x0000000143BB5730
void* sub_0000000143BB5730(Object_143BB5730* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->p00 ? nArg2 + ((int*)((char*)pArg1->p00 - 8))[0] * 2 : nArg2 + 1;
    unsigned long long nLocal2 = (long long)(nArg3 * nLocal1) + 8;
    Object_143BB5730_1* pLocal3 = (Object_143BB5730_1*)sub_0000000143AB1470(pArg1->p00 ? (char*)pArg1->p00 - 8 : 0, nLocal2);
    pLocal3 || (_wassert(L"p", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_write.h", 747), 0);
    if (pLocal3)
    {
        if (!pArg1->p00)
        {
            ((int*)pLocal3)[1] = 0;
        }
        pArg1->p00 = &pLocal3->n08;
        ((int*)((char*)pArg1->p00 - 8))[0] = nLocal1;
    }
    return pArg1->p00;
}
