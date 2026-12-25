// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101B5E0;
struct Object_14101F850;
struct Object_14101F9F0;
struct Object_14101FED0;
struct Object_14101FED0_1;
struct Object_14101FED0_2;
struct Object_14101FED0_3;
struct Object_14101FED0_4;
struct Object_14101FED0_5;
struct Object_14101FED0_6;
struct Object_14101FED0
{
    void* p00;                          // 0x00
    Object_14101FED0_1* p08;            // 0x08
};
struct Object_14101FED0_1
{
    float f00;                          // 0x00
};
struct Object_14101FED0_2
{
    void* _unk0x00[2];
};
struct Object_14101FED0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14101FED0_4
{
    void* _unk0x00[2];
};
struct Object_14101FED0_5
{
    void* _unk0x00[2];
};
struct Object_14101FED0_6
{
    float f00;                          // 0x00
};

void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_00000001404EDC60(void*, void*);   // 0x00000001404EDC60
void* sub_000000014101B5E0(Object_14101B5E0*, float, void*);   // 0x000000014101B5E0
bool sub_000000014101EF10(void*, void*);   // 0x000000014101EF10
void* sub_000000014101F850(Object_14101F850*);   // 0x000000014101F850
void* sub_000000014101F9F0(Object_14101F9F0*);   // 0x000000014101F9F0
void sub_00000001410285B0(void*, void*);   // 0x00000001410285B0
void* sub_00000001410285E0(void*, void*);   // 0x00000001410285E0
bool sub_00000001410297E0(void*);   // 0x00000001410297E0
void* sub_000000014102AC20(void*);   // 0x000000014102AC20
bool sub_000000014102AC90(void*);   // 0x000000014102AC90
void sub_000000014102B780(void*);   // 0x000000014102B780
void sub_000000014102B830(void*, void*);   // 0x000000014102B830
void* sub_000000014102C120(void*);   // 0x000000014102C120

// 0x000000014101FED0
float sub_000000014101FED0(Object_14101FED0* pArg1, void* pArg2)
{
    if (sub_000000014102AC90(pArg2))
    {
        sub_000000014102B780(pArg2);
    }
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    void* pLocal3 = sub_00000001404EDC60(pLocal1, pArg1->p00);
    float fLocal4 = pArg1->p08->f00;
    Object_14101FED0_2 tLocal5;
    sub_000000014102B830(pArg2, sub_000000014101B5E0((Object_14101B5E0*)(&tLocal5), fLocal4, pLocal3));
    void* pLocal7;
    void* pLocal6;
    void* pLocal8;
    while (!sub_00000001410297E0(pArg2) && (pLocal6 = &((Object_14101FED0_3*)sub_000000014102AC20(pArg2))->n08, pLocal7 = pArg1->p00, (float)(long long)sub_0000000140347B20(sub_00000001404ED0E0(&pLocal8, pLocal7, pLocal6)) > 1e+10f))
    {
        sub_000000014102B780(pArg2);
    }
    float fLocal9 = 0.0f;
    Object_14101FED0_4 tLocal10;
    sub_00000001410285B0(pArg2, &tLocal10);
    Object_14101FED0_5 tLocal11;
    for (; sub_000000014101EF10(&tLocal10, sub_00000001410285E0(pArg2, &tLocal11)); sub_000000014101F9F0((Object_14101F9F0*)(&tLocal10)))
    {
        fLocal9 += ((Object_14101FED0_6*)sub_000000014101F850((Object_14101F850*)(&tLocal10)))->f00;
    }
    fLocal9 = fLocal9 / (float)(unsigned long long)sub_000000014102C120(pArg2);
    return fLocal9 > 0.0f ? 1000.0f / fLocal9 : 0.0f;
}
