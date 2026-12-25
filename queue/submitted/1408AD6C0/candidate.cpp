// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069E330;
struct Object_1408AD6C0;
struct Object_1408AD6C0_1;
struct Object_1408AD6C0_2;
struct Object_1408AD6C0_3;
struct Object_1408AD6C0_4;
struct Object_1408AD6C0_5;
struct Object_1408AD6C0_2
{
    long long _unk0x00[18];
};
struct Object_1408AD6C0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    Object_1408AD6C0_2 a30[1];
};
struct Object_1408AD6C0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408AD6C0_3
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
    char _unk0x181[0xAB];
    int n22C;                           // 0x22C
    int n230;                           // 0x230
};
struct Object_1408AD6C0_4
{
    int n00;                            // 0x00
};
struct Object_1408AD6C0_5
{
    int n00;                            // 0x00
};

float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
float GetScale_14019F160();   // 0x000000014158F060
void* sub_00000001416D2A00(void*, void*, float, void*);   // 0x00000001416D2A00

// 0x00000001408AD6C0
void sub_00000001408AD6C0(Object_1408AD6C0_3* pArg1, Object_1408AD6C0_4* pArg2, Object_1408AD6C0_5* pArg3, Object_1408AD6C0* pArg4)
{
    float fLocal1 = sub_000000014069E380((Object_14069E330*)pArg1);
    int nLocal2 = 0;
    for (; nLocal2 < pArg4->n1C; ++nLocal2)
    {
        Object_1408AD6C0_1 tLocal3;
        tLocal3.n08 = 0x7FFFFFFF;
        tLocal3.n0C = 0x7FFFFFFF;
        tLocal3.p00 = sub_00000001416D2A00(&pArg4->a30[nLocal2], &pArg1->n180, fLocal1, &tLocal3.n08);
        float fLocal4 = (float)(*(int*)((char*)&tLocal3 + 0));
        *(int*)((char*)&tLocal3 + 0) = (int)(fLocal4 / GetScale_14019F160());
        float fLocal5 = (float)(*(int*)((char*)&tLocal3 + 4));
        *(int*)((char*)&tLocal3 + 4) = (int)(fLocal5 / GetScale_14019F160());
        if (*(int*)((char*)&tLocal3 + 0) > pArg2->n00)
        {
            pArg2->n00 = *(int*)((char*)&tLocal3 + 0) + pArg1->n22C;
        }
        if (*(int*)((char*)&tLocal3 + 4) > pArg3->n00)
        {
            pArg3->n00 = *(int*)((char*)&tLocal3 + 4) + pArg1->n230;
        }
    }
}
