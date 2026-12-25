// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14033A3B0;
struct Object_143EC7C00;
struct Object_143EC7550;
struct Object_143EC7550_1;
struct Object_143EC7550_2;
struct Object_143EC7550
{
    void* _unk0x00[2];
};
struct Object_143EC7550_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_143EC7550_2
{
    unsigned int n00;                   // 0x00
};
struct Interface_143EC7550
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(unsigned long long);
};

extern char g_00000001489B0950[];   // 0x00000001489B0950
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
extern "C" void* memcpy(void*, const void*, unsigned long long);
namespace VideoReader { 
void FlipBuffers(void*, unsigned char);   // 0x0000000143EC6F10
}
bool sub_0000000143EC7C00(Object_143EC7C00*, long long);   // 0x0000000143EC7C00

namespace VideoReader {
// 0x0000000143EC7550
int Read(Object_143EC7550_1* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_143EC7550 tLocal6;
    ZoneScoped((Object_14033A3B0*)(&tLocal6), g_00000001489B0950, 1);
    if (!pArg1->p08)
    {
        int nLocal1 = -1;
        sub_000000014033AAB0(&tLocal6);
        return nLocal1;
    }
    if ((long long)pArg2 < 0 || (long long)pArg2 >= (long long)(unsigned long long)pArg1->n10)
    {
        int nLocal2 = -1;
        sub_000000014033AAB0(&tLocal6);
        return nLocal2;
    }
    if (nArg3 < 0)
    {
        int nLocal3 = -1;
        sub_000000014033AAB0(&tLocal6);
        return nLocal3;
    }
    if (!nArg3)
    {
        int nLocal4 = 0;
        sub_000000014033AAB0(&tLocal6);
        return nLocal4;
    }
    while (nArg3 > 0)
    {
        void* pLocal7 = &pArg1->p18;
        if (sub_0000000143EC7C00((Object_143EC7C00*)pLocal7, (long long)pArg2))
        {
            unsigned int nLocal8 = *(int*)&pArg2 - pArg1->n20;
            int nLocal9 = pArg1->n24 - nLocal8;
            int nLocal10 = nArg3;
            unsigned int nLocal11 = ((Object_143EC7550_2*)sub_0000000140344000(&nLocal10, &nLocal9))->n00;
            nArg3 -= nLocal11;
            memcpy(pArg4, (char*)pArg1->p18 + nLocal8, (unsigned long long)nLocal11);
            pArg4 = &((char*)pArg4)[nLocal11];
            pArg2 = &((char*)pArg2)[nLocal11];
        }
        else
        {
            void* pLocal12 = &pArg1->n28;
            if (!sub_0000000143EC7C00((Object_143EC7C00*)pLocal12, (long long)pArg2))
            {
                unsigned int nLocal13 = (unsigned int)(*(int*)&pArg2) / 0x20000 * 0x20000;
                ((Interface_143EC7550*)pArg1->p08)->vf7((unsigned long long)nLocal13);
                VideoReader::FlipBuffers(pArg1, 1);
            }
            VideoReader::FlipBuffers(pArg1, 0);
        }
    }
    int nLocal5 = 0;
    sub_000000014033AAB0(&tLocal6);
    return nLocal5;
}
}
