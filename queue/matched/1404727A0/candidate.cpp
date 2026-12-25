// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404727A0;
struct Object_1404727A0_1;
struct Object_1404727A0_2;
struct Object_1404727A0_3;
struct Object_1404727A0_4;
struct Object_1404727A0_4
{
    void* _unk0x00[3];
};
struct Object_1404727A0_3
{
    void* _unk0x00[3];
};
struct Object_1404727A0_2
{
    Object_1404727A0_1* p00;                // 0x00
};
struct Object_1404727A0_1
{
    Object_1404727A0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1404727A0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_0000000140470520(void*, void*, void*, void*);   // 0x0000000140470520
void* sub_00000001404705D0(void*, void*);   // 0x00000001404705D0
void* sub_0000000140470820(void*, void*, void*);   // 0x0000000140470820
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140472C00(void*);   // 0x0000000140472C00
void* sub_0000000140475C70(void*, void*, void*, void*);   // 0x0000000140475C70
void* sub_00000001404798A0(void*, int);   // 0x00000001404798A0
void* sub_000000014047A410(void*, void*);   // 0x000000014047A410
bool sub_000000014047B820(void*);   // 0x000000014047B820
void* sub_000000014047C2A0(void*, void*, void*);   // 0x000000014047C2A0
void* sub_000000014047C660(void*, void*);   // 0x000000014047C660
void sub_000000014047CD70(void*);   // 0x000000014047CD70
void* sub_000000014047D370(void*, void*);   // 0x000000014047D370
void sub_000000014047E040(void*, void*);   // 0x000000014047E040

// 0x00000001404727A0
void* sub_00000001404727A0(Object_1404727A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404705D0(&nLocal3, sub_000000014047A410(pArg1, &nLocal2));
    sub_000000014047CD70(pArg1);
    Object_1404727A0_1* pLocal4 = (Object_1404727A0_1*)sub_000000014047D370(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)88, pLocal4);
    void* pLocal6 = sub_0000000140472B30(pArg4);
    void* pLocal7 = sub_0000000140472B30(pArg3);
    sub_0000000140470520(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000140472C00(&pLocal4->n08)));
    Object_1404727A0_2* pLocal9 = (Object_1404727A0_2*)sub_000000014047C2A0(pArg1, pLocal8, sub_0000000140472C00(&pLocal4->n08));
    Object_1404727A0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_00000001404798A0(pLocal4, 0);
        sub_000000014047E040(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1404727A0_3 tLocal12;
        sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_000000014047B820(pArg1))
        pLocal8 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000140472C00(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1404727A0_4 tLocal14;
    sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
