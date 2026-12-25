// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A87580;
struct Object_140A87580_1;
struct Object_140A87580_2;
struct Object_140A87580_3;
struct Object_140A87580_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140A87580_2
{
    void* _unk0x00[3];
};
struct Object_140A87580_1
{
    void* _unk0x00[6];
};
struct Object_140A87580
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945B30(void*);   // 0x0000000140945B30
void sub_0000000140947E30(void*);   // 0x0000000140947E30
void* sub_0000000140A86850(void*, void*);   // 0x0000000140A86850
void* sub_0000000140A88700(void*, void*);   // 0x0000000140A88700
void* sub_0000000140A88930(void*);   // 0x0000000140A88930
void* sub_0000000140A88A50(void*);   // 0x0000000140A88A50
void sub_0000000140A88D80(void*, void*, void*, void*, unsigned char);   // 0x0000000140A88D80
void* sub_0000000140A89010(void*, void*);   // 0x0000000140A89010
void* sub_0000000140A895C0(void*, void*);   // 0x0000000140A895C0
void sub_0000000140A8C040(void*, void*);   // 0x0000000140A8C040
unsigned long long sub_0000000140A8C910(void*);   // 0x0000000140A8C910
// iblis: differs eight bytes of the result are used here

// 0x0000000140A87580
void* sub_0000000140A87580(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140A87580 tLocal1;
    sub_0000000140945B30(&tLocal1);
    Object_140A87580_1 tLocal2;
    Object_140A87580_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)360, sub_0000000140A86850(pLocal3, *(void**)sub_0000000140A89010(&pLocal4, &tLocal1)));
    sub_0000000140A895C0(pArg1, &tLocal1);
    sub_0000000140947E30(&tLocal1);
    return pArg1;
    Object_140A87580_2 tLocal5;
    sub_0000000140945B30(&tLocal5);
    sub_0000000140A8C040(&tLocal5, (void*)sub_0000000140A8C910(&tLocal1));
    Object_140A87580_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140A88700(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140A88A50(&tLocal1);
    void* pLocal15 = sub_0000000140A88930(&tLocal1);
    void* pLocal16;
    sub_0000000140A88D80(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140A895C0(pArg1, &tLocal5);
    sub_0000000140947E30(&tLocal5);
    sub_0000000140947E30(&tLocal1);
    return pArg1;
}
