// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434E0510;
struct Object_1434E0510_1;
struct Object_1434E0510_2;
struct Object_1434E0510
{
    char n00;                           // 0x00
};
struct Object_1434E0510_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    unsigned long long n20;             // 0x20
    void* p28;                          // 0x28
};
struct Object_1434E0510_2
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
};
struct Interface_1434E0510
{
    virtual void vf0();
    virtual void* vf1(void*, void*);
};
struct Interface_1434E0510_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

struct Object_1434DF950
{
    void* sub_00000001434DF950();   // 0x00000001434DF950
    void* _unk0x00[1];
};
void sub_000000014041A880(void*);   // 0x000000014041A880
bool sub_00000001405E4840(int);   // 0x00000001405E4840
void* sub_00000001434DFDB0(void*);   // 0x00000001434DFDB0
void* sub_00000001434E0A70(void*, void*);   // 0x00000001434E0A70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001434E0510
bool sub_00000001434E0510(Object_1434E0510_2* pArg1, void* pArg2, int nArg3, Object_1434E0510_1* pArg4)
{
    if (false)
    {
        sub_000000014041A880(&nArg3);
    }
    unsigned long long nLocal1 = (unsigned long long)pArg2;
    unsigned int nLocal2 = 0;
    while (((Object_1434E0510*)nLocal1)->n00)
    {
        ++nLocal2;
        while (((Object_1434E0510*)nLocal1)->n00 && !sub_00000001405E4840(((Object_1434E0510*)nLocal1)->n00))
        {
            ++nLocal1;
        }
        while (((Object_1434E0510*)nLocal1)->n00 && sub_00000001405E4840(((Object_1434E0510*)nLocal1)->n00))
        {
            ++nLocal1;
        }
    }
    if (nLocal2 > 0)
    {
        void* pLocal3 = sub_00000001434DFDB0(pArg1);
        void* pLocal4 = ((Interface_1434E0510*)pLocal3)->vf1((void*)((unsigned long long)nLocal2 * (long long)pArg4->p08), pArg4->p10);
        nLocal1 = (unsigned long long)pArg2;
        unsigned int nLocal5 = 0;
        while (((Object_1434E0510*)nLocal1)->n00)
        {
            while (((Object_1434E0510*)nLocal1)->n00 && !sub_00000001405E4840(((Object_1434E0510*)nLocal1)->n00))
            {
                ++nLocal1;
            }
            ((Object_1434E0510*)nLocal1)->n00 = 0;
            if ((void*)nLocal1 > pArg2 && !((bool (*)(void*, void*, void*))pArg4->p28)(pArg2, (void*)(nLocal1 - (long long)pArg2), &((char*)pLocal4)[(unsigned long long)nLocal5 * (long long)pArg4->p08]))
            {
                if (true)
                {
                    LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\psv\\psv_manifest_reader.h", 230, "Failed to parse array field data '%s' for field '%s' (index %u) on line %u", pArg2, pArg4->p00, nLocal5, pArg1->n58);
                }
                void* pLocal6 = sub_00000001434DFDB0(pArg1);
                ((Interface_1434E0510_1*)pLocal6)->vf4(pLocal4);
                return false;
            }
            ++nLocal5;
            if (nLocal5 == nLocal2)
            {
                break;
            }
            ++nLocal1;
            while (((Object_1434E0510*)nLocal1)->n00 && sub_00000001405E4840(((Object_1434E0510*)nLocal1)->n00))
            {
                ++nLocal1;
            }
            pArg2 = (void*)nLocal1;
        }
        sub_00000001434E0A70(&pArg1->n78, &pLocal4);
        void* pLocal7 = ((Object_1434DF950*)(&pArg1->n60))->sub_00000001434DF950();
        void* pLocal8 = pLocal7;
        memcpy((char*)pLocal8 + pArg4->n18, &pLocal4, 8);
        memcpy((char*)pLocal8 + pArg4->n20, &nLocal2, 4);
    }
    return true;
}
