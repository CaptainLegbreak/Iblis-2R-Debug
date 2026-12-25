// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1403C02D0;
struct Registry_1409A3300;
struct Object_141A133E0;
struct Object_141A133E0_1;
struct Object_141A133E0_2;
struct Object_141A133E0
{
    void* p00;                          // 0x00
};
struct Object_141A133E0_1
{
    unsigned long long n00;             // 0x00
};
struct Object_141A133E0_2
{
    unsigned char n00;                  // 0x00
};

struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void bcStrCopy(Registry_1409A3300*, long long, void*);   // 0x0000000143776A30
// iblis: differs the caller passes 8 bytes

// 0x0000000141A133E0
void sub_0000000141A133E0(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4, Object_141A133E0* pArg5, Object_141A133E0_1* pArg6)
{
    pArg5->p00 = 0;
    pArg6->n00 = 0;
    if (nArg3)
    {
        void* pLocal1 = (void*)nArg3;
        unsigned long long nLocal2 = (unsigned long long)pArg2;
        while ((void*)nLocal2 < sub_00000001403B8000(pArg1) && nArg4 > 0)
        {
            void* pLocal3 = &((Vector_1403C02D0*)pArg1)->operator[](nLocal2);
            unsigned long long nLocal4 = (unsigned long long)sub_0000000140363840(pLocal3);
            if (nArg4 >= nLocal4)
            {
                bcStrCopy((Registry_1409A3300*)nArg3, (long long)nArg4, c_str(pLocal3));
                ++pArg6->n00;
                nArg3 += nLocal4;
                nArg4 -= nLocal4;
                if (nArg4 > 0)
                {
                    ((Object_141A133E0_2*)nArg3)->n00 = ((unsigned char*)((void*)" "))[0];
                    ++nArg3;
                    --nArg4;
                }
            }
            ++nLocal2;
        }
        pArg5->p00 = (void*)(nArg3 - (long long)pLocal1);
    }
    ((SharedPtr_141472710*)pArg1)->SharedPtr_141472710::~SharedPtr_141472710();
}
