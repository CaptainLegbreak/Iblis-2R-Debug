// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141234CE0;
struct Object_141234CE0_1;
struct Object_141234CE0_2;
struct Object_141234CE0_3;
struct Object_141234CE0_4;
struct Object_141234CE0_4
{
    void* _unk0x00[3];
};
struct Object_141234CE0_3
{
    void* _unk0x00[3];
};
struct Object_141234CE0_2
{
    Object_141234CE0_1* p00;                // 0x00
};
struct Object_141234CE0_1
{
    Object_141234CE0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_141234CE0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140E6F330(void*, void*);   // 0x0000000140E6F330
void* sub_0000000140E6FAA0(void*, void*);   // 0x0000000140E6FAA0
void* sub_00000001410828D0(void*, void*);   // 0x00000001410828D0
void* sub_00000001410960F0(void*, int);   // 0x00000001410960F0
void* sub_0000000141097980(void*, void*);   // 0x0000000141097980
void sub_000000014109ABA0(void*, void*);   // 0x000000014109ABA0
void* sub_0000000141183E00(void*, void*, void*);   // 0x0000000141183E00
void* sub_0000000141196920(void*, void*, void*);   // 0x0000000141196920
void* sub_0000000141245160(void*);   // 0x0000000141245160
void* sub_000000014124F8A0(void*);   // 0x000000014124F8A0
void* sub_00000001412AD830(void*, void*, void*, void*);   // 0x00000001412AD830
bool sub_00000001413C7A10(void*);   // 0x00000001413C7A10
void* sub_00000001413C92D0(void*, void*, void*);   // 0x00000001413C92D0
void* sub_00000001413C99C0(void*, void*);   // 0x00000001413C99C0
void sub_00000001413CC640(void*);   // 0x00000001413CC640
void* sub_00000001413D0680(void*, void*);   // 0x00000001413D0680

// 0x0000000141234CE0
void* sub_0000000141234CE0(Object_141234CE0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140E6FAA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001410828D0(&nLocal3, sub_0000000141097980(pArg1, &nLocal2));
    sub_00000001413CC640(pArg1);
    Object_141234CE0_1* pLocal4 = (Object_141234CE0_1*)sub_00000001413D0680(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)200, pLocal4);
    void* pLocal6 = sub_0000000141245160(pArg3);
    sub_0000000141183E00(pLocal5, nullptr, pLocal6);
    void* pLocal7 = sub_00000001413C99C0(pArg1, sub_0000000140E6F330(&nLocal1, sub_000000014124F8A0(&pLocal4->n08)));
    Object_141234CE0_2* pLocal8 = (Object_141234CE0_2*)sub_00000001413C92D0(pArg1, pLocal7, sub_000000014124F8A0(&pLocal4->n08));
    Object_141234CE0_1* pLocal9 = pLocal8->p00;
    if (pLocal9 && 0 != 1)
    {
        sub_00000001410960F0(pLocal4, 0);
        sub_000000014109ABA0(&nLocal3, pLocal4);
        unsigned char nLocal10 = 0;
        Object_141234CE0_3 tLocal11;
        sub_0000000141196920(pArg2, sub_00000001412AD830(&tLocal11, pLocal9, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal10);
        return pArg2;
    }
    pLocal4->p00 = pLocal9;
    pLocal8->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001413C7A10(pArg1))
        pLocal7 = sub_00000001413C99C0(pArg1, sub_0000000140E6F330(&nLocal1, sub_000000014124F8A0(&pLocal4->n08)));
    unsigned char nLocal12 = 1;
    Object_141234CE0_4 tLocal13;
    sub_0000000141196920(pArg2, sub_00000001412AD830(&tLocal13, pLocal4, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
