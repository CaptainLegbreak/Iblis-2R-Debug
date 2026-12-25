// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA8A00;
struct Object_143BA8A00_1;
struct Object_143BA8A00_2;
struct Object_143BA8A00
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_143BA8A00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_143BA8A00_2
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};

extern int g_000000014B12A3DC;   // 0x000000014B12A3DC
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143BA8A00
void sub_0000000143BA8A00(Object_143BA8A00* pArg1)
{
    Object_143BA8A00_1* pLocal1 = (Object_143BA8A00_1*)pArg1->p00;
    unsigned int nLocal2 = pLocal1->n00 * pLocal1->n04;
    Object_143BA8A00_2* pLocal3 = (Object_143BA8A00_2*)pArg1->p18;
    unsigned int nLocal4;
    if (pLocal1->n0C == 3)
    {
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            unsigned char nLocal5 = ((unsigned char*)pLocal3)[0];
            ((unsigned char*)pLocal3)[0] = ((unsigned char*)pLocal3)[2];
            ((unsigned char*)pLocal3)[2] = nLocal5;
            pLocal3 = (Object_143BA8A00_2*)(&pLocal3->n03);
        }
        return;
    }
    pLocal1->n0C == 4 || (_wassert(L"s->img_out_n == 4", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x125C), 0);
    if (g_000000014B12A3DC)
    {
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            unsigned char nLocal6 = ((unsigned char*)pLocal3)[3];
            unsigned char nLocal7 = ((unsigned char*)pLocal3)[0];
            if (nLocal6)
            {
                unsigned char nLocal8 = (unsigned char)(nLocal6 / 2);
                ((unsigned char*)pLocal3)[0] = (unsigned char)((((unsigned char*)pLocal3)[2] * 255 + nLocal8) / nLocal6);
                ((unsigned char*)pLocal3)[1] = (unsigned char)((((unsigned char*)pLocal3)[1] * 255 + nLocal8) / nLocal6);
                ((unsigned char*)pLocal3)[2] = (unsigned char)((nLocal7 * 255 + nLocal8) / nLocal6);
            }
            else
            {
                ((unsigned char*)pLocal3)[0] = ((unsigned char*)pLocal3)[2];
                ((unsigned char*)pLocal3)[2] = nLocal7;
            }
            pLocal3 = (Object_143BA8A00_2*)(&pLocal3->n04);
        }
        return;
    }
    nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        unsigned char nLocal9 = ((unsigned char*)pLocal3)[0];
        ((unsigned char*)pLocal3)[0] = ((unsigned char*)pLocal3)[2];
        ((unsigned char*)pLocal3)[2] = nLocal9;
        pLocal3 = (Object_143BA8A00_2*)(&pLocal3->n04);
    }
}
