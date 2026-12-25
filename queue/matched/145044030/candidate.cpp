// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145044030;
struct Object_145044030
{
    unsigned int n00;                   // 0x00
};

extern "C" unsigned long long strlen(const char*);
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x0000000145044030
void* sub_0000000145044030(void* pArg1, Object_145044030* pArg2)
{
    int nLocal1 = (int)strlen((const char*)pArg1);
    unsigned int nLocal2 = (unsigned int)((unsigned long long)((unsigned int)(nLocal1 + 2) / 2) * 8 + 8);
    void* pLocal3 = sub_0000000143AE6080((unsigned long long)nLocal2 + (unsigned long long)(unsigned int)(nLocal1 + 2));
    void* pLocal4 = &((char*)pLocal3)[nLocal2];
    unsigned int nLocal5 = 0;
    ((long long*)pLocal3)[nLocal5] = (long long)pLocal4;
    unsigned char nLocal6 = 0;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 1;
    nLocal2 = 0;
    unsigned int nLocal9 = 0;
    char nLocal10;
    while ((nLocal10 = (char)((unsigned char*)pArg1)[nLocal2], nLocal10))
    {
        if (nLocal6)
        {
            if (nLocal10 == 34 || nLocal10 == 39)
            {
                nLocal6 = 0;
            }
            else
            {
                ((unsigned char*)pLocal4)[nLocal9] = (unsigned char)nLocal10;
                ++nLocal9;
            }
        }
        else
        {
            switch ((int)nLocal10)
            {
            case 34:
            case 39:
            {
                nLocal6 = 1;
                nLocal7 = 1;
                if (nLocal8)
                {
                    ((long long*)pLocal3)[nLocal5] = (long long)(&((char*)pLocal4)[nLocal9]);
                    ++nLocal5;
                }
                nLocal8 = 0;
                break;
            }
            case 9:
            case 10:
            case 13:
            case 32:
            {
                if (nLocal7)
                {
                    ((unsigned char*)pLocal4)[nLocal9] = 0;
                    ++nLocal9;
                }
                nLocal7 = 0;
                nLocal8 = 1;
                break;
            }
            default:
            {
                nLocal7 = 1;
                if (nLocal8)
                {
                    ((long long*)pLocal3)[nLocal5] = (long long)(&((char*)pLocal4)[nLocal9]);
                    ++nLocal5;
                }
                ((unsigned char*)pLocal4)[nLocal9] = (unsigned char)nLocal10;
                ++nLocal9;
                nLocal8 = 0;
            }
            }
        }
        ++nLocal2;
    }
    ((unsigned char*)pLocal4)[nLocal9] = 0;
    ((long long*)pLocal3)[nLocal5] = 0;
    pArg2->n00 = nLocal5;
    return pLocal3;
}
