// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434566B0;
struct Object_1434566B0_1;
struct Object_1434566B0
{
    unsigned char a00[1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_1434566B0_1
{
    void* p00;                          // 0x00
};

extern char g_00000001481E8C10[];   // 0x00000001481E8C10
extern char g_00000001481E99E0[];   // 0x00000001481E99E0
void* sub_0000000143457420(void**, void*);   // 0x0000000143457420
void* sub_00000001434574C0(unsigned long long, int, unsigned long long);   // 0x00000001434574C0
bool sub_00000001453458E0(char);   // 0x00000001453458E0

// 0x00000001434566B0
int sub_00000001434566B0(void* pArg1, void* pArg2, int nArg3, Object_1434566B0_1* pArg4)
{
    int nLocal1 = 0;
    Object_1434566B0 tLocal2;
    *(unsigned char*)((char*)&tLocal2 + 0) = 0;
    tLocal2.n01 = 0;
    tLocal2.n02 = 0;
    tLocal2.n03 = 0;
    while ((char)((unsigned char*)pArg1)[nLocal1] && (char)((unsigned char*)pArg1)[nLocal1] != 46 && (char)((unsigned char*)pArg1)[nLocal1] != 64 && (char)((unsigned char*)pArg1)[nLocal1] != 95 && (char)((unsigned char*)pArg1)[nLocal1] != 45)
    {
        if (nLocal1 < 3)
        {
            tLocal2.a00[nLocal1] = (unsigned char)sub_00000001453458E0((char)((unsigned char*)pArg1)[nLocal1]);
        }
        ++nLocal1;
    }
    if (nLocal1 == 2 || nLocal1 == 3)
    {
        char nLocal3 = 0;
        if (nLocal1 == 3)
        {
            int nLocal4 = (short)sub_0000000143457420((void**)g_00000001481E99E0, &tLocal2);
            if (nLocal4 >= 0)
            {
                nLocal1 = (int)(long long)sub_00000001434574C0((unsigned long long)pArg2, nArg3, (unsigned long long)((long long*)g_00000001481E8C10)[nLocal4]);
                nLocal3 = 1;
            }
        }
        if (!nLocal3)
        {
            int nLocal5 = 0;
            nLocal5 = 0;
            for (; nLocal5 < nLocal1; ++nLocal5)
            {
                if (nLocal5 < nArg3)
                {
                    ((unsigned char*)pArg2)[nLocal5] = (unsigned char)sub_00000001453458E0((char)((unsigned char*)pArg1)[nLocal5]);
                }
            }
        }
        pArg1 = &((char*)pArg1)[nLocal1];
    }
    else
    {
        nLocal1 = 0;
    }
    if (pArg4)
    {
        pArg4->p00 = pArg1;
    }
    return nLocal1;
}
