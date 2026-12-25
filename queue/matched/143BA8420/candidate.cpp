// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA8420;
struct Object_143BA8420_1;
struct Object_143BA8420_2;
struct Object_143BA8420
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_143BA8420_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143BA8420_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143BA8420
int sub_0000000143BA8420(Object_143BA8420* pArg1, void* pArg2, int nArg3)
{
    Object_143BA8420_1* pLocal1 = (Object_143BA8420_1*)pArg1->p00;
    unsigned int nLocal2 = pLocal1->n00 * pLocal1->n04;
    Object_143BA8420_2* pLocal3 = (Object_143BA8420_2*)pArg1->p18;
    nArg3 == 2 || nArg3 == 4 || (_wassert(L"out_n == 2 || out_n == 4", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x11F2), 0);
    unsigned int nLocal4;
    if (nArg3 == 2)
    {
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            ((unsigned char*)pLocal3)[1] = ((unsigned char*)pLocal3)[0] == ((unsigned char*)pArg2)[0] ? false : (unsigned char)255;
            pLocal3 = (Object_143BA8420_2*)(&pLocal3->n02);
        }
    }
    else
    {
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            if (((unsigned char*)pLocal3)[0] == ((unsigned char*)pArg2)[0] && ((unsigned char*)pLocal3)[1] == ((unsigned char*)pArg2)[1] && ((unsigned char*)pLocal3)[2] == ((unsigned char*)pArg2)[2])
            {
                ((unsigned char*)pLocal3)[3] = 0;
            }
            pLocal3 = (Object_143BA8420_2*)(&pLocal3->n04);
        }
    }
    return 1;
}
