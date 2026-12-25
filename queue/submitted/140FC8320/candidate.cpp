// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC8320;
struct Object_140FC8320_1;
struct Object_140FC8320_2;
struct Object_140FC8320_3;
struct Object_140FC8320_4;
struct Object_140FC8320_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x29F];
    long long n2B0;                         // 0x2B0
    long long n2B8;                         // 0x2B8
};
struct Object_140FC8320_3
{
    char _unk0x00[0x20];
};
struct Object_140FC8320_2
{
    char _unk0x00[0x18];
};
struct Object_140FC8320_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(int);
    char _unk0x08[0x20038];
    unsigned char n20040;                   // 0x20040
};
struct Object_140FC8320
{
    char _unk0x00[0x70];
};

void* sub_000000014057FE30(void*);   // 0x000000014057FE30
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void* sub_0000000140FE7A00(void*);   // 0x0000000140FE7A00
void sub_0000000140FE8FF0(void*);   // 0x0000000140FE8FF0
bool sub_0000000140FE9920(void*, void*);   // 0x0000000140FE9920
void* sub_0000000140FEA080(void*);   // 0x0000000140FEA080
void* sub_0000000140FEA3F0(void*);   // 0x0000000140FEA3F0
void* sub_0000000140FF5BC0(void*, void*);   // 0x0000000140FF5BC0
void* sub_0000000140FF7170(void*, void*);   // 0x0000000140FF7170
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140FC8320
void sub_0000000140FC8320(Object_140FC8320_1* pArg1)
{
    unsigned long long nLocal1 = TIME_GetNanoseconds();
    unsigned long long nLocal2 = nLocal1;
    long long nLocal3 = (long long)sub_000000014057FE30((void*)15);
    long long nLocal4 = nLocal3;
    Object_140FC8320 tLocal5;
    sub_0000000140FE7A00(&tLocal5);
    void* pLocal6 = &pArg1->n20040;
    Object_140FC8320_2 tLocal7;
    sub_0000000140FF5BC0(pLocal6, &tLocal7);
    Object_140FC8320_3 tLocal8;
    sub_0000000140FF7170(pLocal6, &tLocal8);
    for (; sub_0000000140FE9920(&tLocal7, &tLocal8); sub_0000000140FEA3F0(&tLocal7))
    {
        Object_140FC8320_4* pLocal9 = (Object_140FC8320_4*)sub_0000000140FEA080(&tLocal7);
        if (nLocal2 - pLocal9->n2B8 > nLocal4 || pLocal9->n2B0 != 0 && nLocal2 - pLocal9->n2B0 > nLocal4)
            sub_0000000140DAA4F0(&tLocal5, &pLocal9->n10);
    }
    Object_140FC8320* pLocal10 = &tLocal5;
    int* pLocal11 = (int*)sub_0000000140BC4160(pLocal10);
    for (int* pLocal12 = (int*)sub_0000000140BC4450(pLocal10); pLocal11 != pLocal12; ++pLocal11)
    {
        int* pLocal13 = pLocal11;
        pArg1->Slot6(*pLocal13);
    }
    sub_0000000140FE8FF0(&tLocal5);
}
