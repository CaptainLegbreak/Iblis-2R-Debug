// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FC62E0;
struct Object_140FC62E0_1;
struct Object_140FC62E0_2;
struct Object_140FC62E0_3;
struct Object_140FC62E0
{
    unsigned char n00;                  // 0x00
};
struct Object_140FC62E0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x2C8];
    unsigned char n2F8;                 // 0x2F8
    char _unk0x2F9[0x10017];
    unsigned char n10310;               // 0x10310
};
struct Object_140FC62E0_2
{
    char _unk0x00[0x2];
    char a02[1];
};
#pragma pack(push, 1)
struct Object_140FC62E0_3
{
    unsigned short n00;                 // 0x00
    unsigned char _unk0x02;
};
#pragma pack(pop)

void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* n503940(void*, long long, void*, void*);   // 0x0000000140503940
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
void* sub_0000000140FF5D20(void*);   // 0x0000000140FF5D20
void* sub_0000000140FF7250(void*);   // 0x0000000140FF7250
void* sub_0000000140FFA160(void*);   // 0x0000000140FFA160
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140FC62E0
void sub_0000000140FC62E0(Object_140FC62E0_1* pArg1, void* pArg2)
{
    bool nLocal1 = ((Object_140FC62E0*)sub_0000000140FFA160(pArg2))->n00 >= 175;
    void* pLocal2 = nLocal1 ? (void*)(&pArg1->n10310) : (void*)(&pArg1->n2F8);
    void* pLocal3 = pLocal2;
    Object_140FC62E0_2* pLocal4 = (Object_140FC62E0_2*)sub_000000014039A0F0(pLocal3);
    sub_00000001403990B0(pLocal3, &pLocal4->a02[(long long)sub_000000014039A0F0(pArg2)]);
    Object_140FC62E0_3 tLocal5;
    tLocal5.n00 = (unsigned short)(long long)sub_000000014039A0F0(pArg2);
    n503940(pLocal3, (long long)sub_00000001403977C0(pLocal3), &tLocal5, (char*)&tLocal5 + 2);
    void* pLocal6 = sub_0000000140FF7250(pArg2);
    void* pLocal7 = sub_0000000140FF5D20(pArg2);
    void* pLocal8 = sub_00000001403977C0(pLocal3);
    sub_0000000140941CE0(pLocal3, pLocal8, pLocal7, pLocal6);
    void* pLocal9 = (void*)TIME_GetNanoseconds();
    pArg1->p28 = pLocal9;
}
