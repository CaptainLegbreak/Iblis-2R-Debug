// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050A800;
struct Object_140FC4FE0;
struct Object_140FC6450;
struct Object_140FC66B0;
struct Object_140FC4FE0
{
    void* _unk0x00[2];
};
struct Object_140FC6450
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
    long long n38;                          // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x202E7];
    void* p20328;                           // 0x20328
    int n20330;                             // 0x20330
};

void* sub_0000000140509060(void*);   // 0x0000000140509060
void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800
void sub_0000000140FC6450(Object_140FC6450*);   // 0x0000000140FC6450
bool sub_0000000140FC65B0(void*, void*);   // 0x0000000140FC65B0
bool sub_0000000140FC6630(void*, void*);   // 0x0000000140FC6630
bool sub_0000000140FC66B0(Object_140FC66B0*);   // 0x0000000140FC66B0
void* sub_0000000140FC7030(void*, int, void*);   // 0x0000000140FC7030
void* sub_0000000140FE4860(void*, void*, void*);   // 0x0000000140FE4860
void* sub_0000000140FE95C0(void*, void*);   // 0x0000000140FE95C0
void* sub_0000000140FE9D20(void*, void*);   // 0x0000000140FE9D20
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143C644D0(void*, void*, void*, void*);   // 0x0000000143C644D0
bool sub_0000000143C6A100(void*, void*, void*);   // 0x0000000143C6A100

// 0x0000000140FC4FE0
void sub_0000000140FC4FE0(Object_140FC6450* pArg1, Object_14050A800* pArg2)
{
    if (sub_0000000140FC6630(pArg1, pArg1->p18))
    {
        if (pArg1->n20330 == 3)
        {
            sub_0000000140FC6450(pArg1);
            return;
        }
        pArg1->n20330 = 2;
        long long nLocal1 = pArg1->n38;
        ++pArg1->n38;
        long long nLocal2 = nLocal1;
        void* pLocal3 = (void*)TIME_GetNanoseconds();
        pArg1->p30 = pLocal3;
        int nLocal4 = 0;
        Object_140FC4FE0 tLocal5;
        void* pLocal6 = sub_0000000140FE4860(&tLocal5, &nLocal4, &pArg1->p30);
        void* pLocal7 = &pArg1->n40;
        sub_0000000140FE95C0(sub_0000000140FE9D20(pLocal7, &nLocal2), pLocal6);
        void* pLocal8 = sub_000000014050A800(pArg2);
        void* pLocal9 = sub_0000000140509060(pArg2);
        void* pLocal10 = pArg1->p18;
        long long nLocal11 = nLocal2;
        sub_0000000143C644D0((void*)nLocal11, pLocal10, pLocal9, pLocal8);
        return;
    }
    if (sub_0000000140FC65B0(pArg1, pArg1->p20))
    {
        void* pLocal12 = (void*)TIME_GetNanoseconds();
        pArg1->p30 = pLocal12;
        void* pLocal13 = sub_000000014050A800(pArg2);
        void* pLocal14 = sub_0000000140509060(pArg2);
        void* pLocal15 = pArg1->p20;
        sub_0000000143C6A100(pLocal15, pLocal14, pLocal13);
        return;
    }
    if (sub_0000000140FC66B0((Object_140FC66B0*)pArg1))
    {
        void* pLocal16 = (void*)TIME_GetNanoseconds();
        pArg1->p30 = pLocal16;
        void* pLocal17 = pArg1->p20328;
        sub_0000000140FC7030(pLocal17, 0, pArg2);
    }
}
