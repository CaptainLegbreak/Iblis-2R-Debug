// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC4940;
struct Object_140FC4940_1;
struct Object_140FC4940_2;
struct Object_140FC4940_2
{
    void* _unk0x00[3];
};
struct Object_140FC4940_1
{
    char _unk0x00[0x20038];
    int n20038;                             // 0x20038
};
struct Object_140FC4940
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0x20];
    long long n38;                          // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2AF];
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0x20037];
    Object_140FC4940_1* p20328;             // 0x20328
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140FC66F0(void*);   // 0x0000000140FC66F0
void sub_0000000140FC85B0(void*, int);   // 0x0000000140FC85B0
void* sub_0000000140FE48D0(void*, void*, void*);   // 0x0000000140FE48D0
void* sub_0000000140FE95C0(void*, void*);   // 0x0000000140FE95C0
void* sub_0000000140FE9D20(void*, void*);   // 0x0000000140FE9D20
bool sub_0000000140FF6ED0(void*);   // 0x0000000140FF6ED0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143C6A150(void*, int, unsigned short);   // 0x0000000143C6A150
extern "C" __declspec(dllimport) void inet_pton(int, void*, void*);

// 0x0000000140FC4940
void sub_0000000140FC4940(Object_140FC4940* pArg1, void* pArg2, unsigned short nArg3)
{
    if (sub_0000000140FC66F0(pArg1))
        return;
    if (pArg1->n2F0)
        return;
    if (!sub_0000000140FF6ED0(&pArg1->n40))
        return;
    if (pArg1->p20328->n20038 != 0)
    {
        pArg1->n14 = 1;
        Object_140FC4940_1* pLocal1 = pArg1->p20328;
        sub_0000000140FC85B0(pLocal1, 0);
        return;
    }
    pArg1->n14 = 2;
    int nLocal2 = 0;
    inet_pton(2, sub_000000014033DC20(pArg2), &nLocal2);
    long long nLocal3 = pArg1->n38;
    ++pArg1->n38;
    long long nLocal4 = nLocal3;
    void* pLocal5 = (void*)TIME_GetNanoseconds();
    int nLocal6 = 1;
    Object_140FC4940_2 tLocal7;
    void* pLocal8 = sub_0000000140FE48D0(&tLocal7, &nLocal6, &pLocal5);
    void* pLocal9 = &pArg1->n40;
    sub_0000000140FE95C0(sub_0000000140FE9D20(pLocal9, &nLocal4), pLocal8);
    sub_0000000143C6A150((void*)nLocal4, nLocal2, nArg3);
}
