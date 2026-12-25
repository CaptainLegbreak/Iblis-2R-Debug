// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BB3A60;
struct Object_143BB3A60_1;
struct Object_143BB3A60_2;
struct Object_143BB3A60_3;
struct Object_143BB3A60
{
    char n00;                           // 0x00
};
struct Object_143BB3A60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143BB3A60_2
{
    int n00;                            // 0x00
};
struct Object_143BB3A60_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143BB3A60
void sub_0000000143BB3A60(Object_143BB3A60_3* pArg1, unsigned long long nArg2, Object_143BB3A60_1* pArg3)
{
    while (((Object_143BB3A60*)nArg2)->n00)
    {
        int nLocal1 = ((Object_143BB3A60*)nArg2)->n00;
        ++nArg2;
        switch (nLocal1)
        {
        case 32:
            break;
        case 49:
        {
                int nLocal2;
            if (false)
            {
                pArg3 = (Object_143BB3A60_1*)(&pArg3->n08);
                nLocal2 = ((Object_143BB3A60_2*)*(long long*)((char*)pArg3 + -8))->n00;
            }
            else
            {
                pArg3 = (Object_143BB3A60_1*)(&pArg3->n08);
                nLocal2 = *(int*)((char*)pArg3 + -8);
            }
            unsigned char nLocal3 = (unsigned char)(nLocal2 & 255);
            ((void (*)(void*, void*, int))pArg1->p00)(pArg1->p08, &nLocal3, 1);
            break;
        }
        case 50:
        {
                int nLocal4;
            if (false)
            {
                pArg3 = (Object_143BB3A60_1*)(&pArg3->n08);
                nLocal4 = ((Object_143BB3A60_2*)*(long long*)((char*)pArg3 + -8))->n00;
            }
            else
            {
                pArg3 = (Object_143BB3A60_1*)(&pArg3->n08);
                nLocal4 = *(int*)((char*)pArg3 + -8);
            }
            int nLocal5 = nLocal4;
                unsigned char aLocal6[2];
            aLocal6[0] = (unsigned char)(nLocal5 & 255);
            aLocal6[1] = (unsigned char)(nLocal5 >> 8 & 255);
            ((void (*)(void*, void*, int))pArg1->p00)(pArg1->p08, aLocal6, 2);
            break;
        }
        case 52:
        {
                unsigned int nLocal7;
            if (false)
            {
                pArg3 = (Object_143BB3A60_1*)(&pArg3->n08);
                nLocal7 = ((Object_143BB3A60_2*)*(long long*)((char*)pArg3 + -8))->n00;
            }
            else
            {
                pArg3 = (Object_143BB3A60_1*)(&pArg3->n08);
                nLocal7 = *(int*)((char*)pArg3 + -8);
            }
            unsigned int nLocal8 = nLocal7;
                unsigned char aLocal9[4];
            aLocal9[0] = (unsigned char)(nLocal8 & 255);
            aLocal9[1] = (unsigned char)(nLocal8 >> 8 & 255);
            aLocal9[2] = (unsigned char)(nLocal8 >> 16 & 255);
            aLocal9[3] = (unsigned char)(nLocal8 >> 24 & 255);
            ((void (*)(void*, void*, int))pArg1->p00)(pArg1->p08, aLocal9, 4);
            break;
        }
        default:
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_write.h", 324), 0);
            return;
        }
    }
}
