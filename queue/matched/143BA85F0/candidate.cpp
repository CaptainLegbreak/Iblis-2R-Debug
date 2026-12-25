// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA85F0;
struct Object_143BA85F0_1;
struct Object_143BA85F0_2;
struct Object_143BA85F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_143BA85F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143BA85F0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143BA85F0
int sub_0000000143BA85F0(Object_143BA85F0* pArg1, void* pArg2, int nArg3)
{
    Object_143BA85F0_1* pLocal1 = (Object_143BA85F0_1*)pArg1->p00;
    unsigned int nLocal2 = pLocal1->n00 * pLocal1->n04;
    Object_143BA85F0_2* pLocal3 = (Object_143BA85F0_2*)pArg1->p18;
    nArg3 == 2 || nArg3 == 4 || (_wassert(L"out_n == 2 || out_n == 4", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x120B), 0);
    unsigned int nLocal4;
    if (nArg3 == 2)
    {
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            int nLocal5;
            if (((unsigned short*)pLocal3)[0] == ((unsigned short*)pArg2)[0])
            {
                nLocal5 = 0;
            }
            else
            {
                nLocal5 = 0xFFFF;
            }
            ((unsigned short*)pLocal3)[1] = *(unsigned short*)((char*)&nLocal5 + 0);
            pLocal3 = (Object_143BA85F0_2*)(&pLocal3->n04);
        }
    }
    else
    {
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            if (((unsigned short*)pLocal3)[0] == ((unsigned short*)pArg2)[0] && ((unsigned short*)pLocal3)[1] == ((unsigned short*)pArg2)[1] && ((unsigned short*)pLocal3)[2] == ((unsigned short*)pArg2)[2])
            {
                ((unsigned short*)pLocal3)[3] = 0;
            }
            pLocal3 = (Object_143BA85F0_2*)(&pLocal3->n08);
        }
    }
    return 1;
}
