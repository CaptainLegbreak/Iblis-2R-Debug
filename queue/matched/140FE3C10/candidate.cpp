// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FEA180;
struct Object_140FE3C10;
struct Object_140FE3C10_1;
struct Object_140FE3C10_2;
struct Object_140FE3C10_3;
struct Object_140FE3C10_4;
struct Object_140FE3C10_5;
struct Object_140FE3C10
{
    long long _unk0x00[2];
};
struct Object_140FE3C10_1
{
    Object_140FE3C10_4* p00;            // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[3];
};
struct Object_140FE3C10_2
{
    void* _unk0x00[5];
};
struct Object_140FE3C10_3
{
    void* _unk0x00[3];
};
struct Object_140FE3C10_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140FE3C10_5
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void sub_0000000140FE4940(void*, void*);   // 0x0000000140FE4940
void* sub_0000000140FE5A40(void*, void*, void*, void*);   // 0x0000000140FE5A40
void sub_0000000140FE9180(void*);   // 0x0000000140FE9180
void* sub_0000000140FEA180(Object_140FEA180*);   // 0x0000000140FEA180
void sub_0000000140FF8DB0(void*, void*, void*, void*);   // 0x0000000140FF8DB0
void* sub_0000000140FFA760(void*);   // 0x0000000140FFA760

// 0x0000000140FE3C10
void* sub_0000000140FE3C10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140941530(pArg4, pArg5);
    Object_140FE3C10_1 tLocal2;
    *(Object_140FE3C10*)(&tLocal2.n20) = *(Object_140FE3C10*)pArg3;
    sub_0000000140FF8DB0(pArg1, &tLocal2.n30, &tLocal2.n20, pLocal1);
    *(Object_140FE3C10*)(&tLocal2.n08) = *(Object_140FE3C10*)(&tLocal2.n30);
    Object_140FE3C10_3 tLocal4;
    Object_140FE3C10_2 tLocal3;
    sub_0000000140FE4940(&tLocal3, sub_0000000140FE5A40(&tLocal4, &tLocal2.n30, &tLocal2.n08, pArg1));
    unsigned long long nLocal5 = (unsigned long long)pArg4;
    for (; (void*)nLocal5 != pArg5; ++nLocal5, sub_0000000140FEA180((Object_140FEA180*)(&tLocal2.n08)))
    {
        tLocal2.p00 = (Object_140FE3C10_4*)sub_0000000140335550((void*)1, (void*)((long long)sub_0000000140FFA760(pArg1) + (long long)tLocal2.p10));
        tLocal2.p00->n00 = ((Object_140FE3C10_5*)nLocal5)->n00;
    }
    *(Object_140FE3C10*)pArg2 = *(Object_140FE3C10*)(&tLocal2.n30);
    sub_0000000140FE9180(&tLocal3);
    return pArg2;
}
