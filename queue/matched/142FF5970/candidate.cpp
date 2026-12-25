// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F6DA10;
struct Object_142FF5AA0_1;
struct Object_142FF7990;
struct Object_142FF79C0;
struct Object_142FF7E00_1;
struct Object_142FF5970;
struct Object_142FF5970
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
};

bool sub_0000000142F6DA10(Object_142F6DA10*);   // 0x0000000142F6DA10
void* sub_0000000142FF5AA0(Object_142FF5AA0_1*, int);   // 0x0000000142FF5AA0
void* sub_0000000142FF7310(void*, void*);   // 0x0000000142FF7310
void* sub_0000000142FF7990(Object_142FF7990*);   // 0x0000000142FF7990
int sub_0000000142FF79C0(Object_142FF79C0*);   // 0x0000000142FF79C0
void* sub_0000000142FF7E00(Object_142FF7E00_1*);   // 0x0000000142FF7E00

// 0x0000000142FF5970
void* sub_0000000142FF5970(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000142FF79C0((Object_142FF79C0*)pArg2);
    void* pLocal2 = sub_0000000142FF7990((Object_142FF7990*)pArg1);
    Object_142FF5970* pLocal3 = (Object_142FF5970*)sub_0000000142FF5AA0((Object_142FF5AA0_1*)pLocal2, nLocal1);
    if (pLocal3 != sub_0000000142FF7E00((Object_142FF7E00_1*)sub_0000000142FF7990((Object_142FF7990*)pArg1)))
    {
        unsigned char nLocal4 = (unsigned char)sub_0000000142F6DA10((Object_142F6DA10*)pArg2);
        int nLocal5 = 0;
        int nLocal6 = 0;
        for (; (unsigned long long)(long long)nLocal6 < 8; ++nLocal6)
        {
            unsigned char nLocal7 = (unsigned char)(1 << nLocal6 + 1);
            unsigned char nLocal8 = pLocal3->n1C & nLocal7 ? true : false;
            if (nLocal8)
            {
                if (nLocal6 == nLocal4)
                {
                    void* pLocal9 = &pLocal3->n20;
                    return sub_0000000142FF7310(pLocal9, (void*)(long long)nLocal5);
                }
                ++nLocal5;
            }
        }
    }
    return 0;
}
