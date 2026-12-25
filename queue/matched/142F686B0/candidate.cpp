// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class S8 : signed char {};
struct Object_142F68AC0;
struct Object_143034FB0;
struct Object_142F686B0;
struct Object_142F686B0_1;
struct Object_142F686B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char n10;                           // 0x10
    char _unk0x11[0x28F];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x6F];
    unsigned char n310;                 // 0x310
    char _unk0x311[0x287];
    unsigned char n598;                 // 0x598
    char _unk0x599[0x37];
    unsigned char n5D0;                 // 0x5D0
};
struct Object_142F686B0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000142B16620(void*);   // 0x0000000142B16620
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0
bool sub_0000000142F4B5F0(int*, int);   // 0x0000000142F4B5F0
void sub_0000000142F68AC0(Object_142F68AC0*);   // 0x0000000142F68AC0
void* sub_0000000142F6C920(void*, void*);   // 0x0000000142F6C920
void sub_0000000142F6F2C0(void*);   // 0x0000000142F6F2C0
void sub_0000000142F700C0(void*, void*);   // 0x0000000142F700C0
void* sub_000000014301F730(void*);   // 0x000000014301F730
bool sub_0000000143034FB0(Object_143034FB0*, int);   // 0x0000000143034FB0

// 0x0000000142F686B0
void sub_0000000142F686B0(Object_142F686B0* pArg1)
{
    sub_0000000142F6F2C0(&pArg1->n2A0);
    sub_0000000142F6F2C0(&pArg1->n598);
    char nLocal1 = (char)sub_0000000142E74BD0();
    if (*(S8*)&pArg1->n10 <= *(S8*)&nLocal1 && !sub_0000000142F4B5F0((int*)pArg1, (int)0x80000000))
    {
        int nLocal2 = 0;
        for (; (void*)(long long)nLocal2 < sub_0000000142B16620(&pArg1->n310); ++nLocal2)
        {
            void* pLocal3 = &pArg1->n310;
            void* pLocal4 = ((Object_142F686B0_1*)sub_0000000142F6C920(pLocal3, (void*)(long long)nLocal2))->p00;
            void* pLocal5 = sub_000000014301F730(pLocal4);
            int nLocal6 = pArg1->n00;
            if (!sub_0000000143034FB0((Object_143034FB0*)pLocal5, nLocal6))
            {
                continue;
            }
            if (pArg1->p08 != (void*)-1 && pArg1->p08 != (void*)(long long)nLocal2)
            {
                continue;
            }
            void* pLocal7 = &pArg1->n2A0;
            void* pLocal8 = (void*)(long long)nLocal2;
            sub_0000000142F700C0(pLocal7, &pLocal8);
        }
        int nLocal9 = 0;
        for (; (void*)(long long)nLocal9 < sub_0000000142B16620(&pArg1->n5D0); ++nLocal9)
        {
            void* pLocal10 = &pArg1->n5D0;
            void* pLocal11 = ((Object_142F686B0_1*)sub_0000000142F6C920(pLocal10, (void*)(long long)nLocal9))->p00;
            void* pLocal12 = sub_000000014301F730(pLocal11);
            int nLocal13 = pArg1->n00;
            if (!sub_0000000143034FB0((Object_143034FB0*)pLocal12, nLocal13))
            {
                continue;
            }
            if (pArg1->p08 != (void*)-1 && pArg1->p08 != (void*)(long long)nLocal9)
            {
                continue;
            }
            void* pLocal14 = &pArg1->n598;
            void* pLocal15 = (void*)(long long)nLocal9;
            sub_0000000142F700C0(pLocal14, &pLocal15);
        }
    }
    sub_0000000142F68AC0((Object_142F68AC0*)pArg1);
}
