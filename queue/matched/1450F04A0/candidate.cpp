// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450F04A0;
struct Object_1450F04A0_1;
struct Object_1450F04A0_2;
struct Object_1450F04A0
{
    float f00;                          // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_1450F04A0_1
{
    char _unk0x00[0x178];
    float f178;                         // 0x178
    float f17C;                         // 0x17C
};
struct Object_1450F04A0_2
{
    Object_1450F04A0_1* p00;            // 0x00
};

void sub_0000000145089C70(void*, void*);   // 0x0000000145089C70
void* sub_0000000145097150(void*, float*);   // 0x0000000145097150

// 0x00000001450F04A0
void sub_00000001450F04A0(Object_1450F04A0_2* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_1450F04A0 tLocal1;
    tLocal1.f00 = pArg1->p00->f17C;
    if (nArg4)
    {
        tLocal1.f00 = pArg1->p00->f178;
    }
    if (nArg3)
    {
        sub_0000000145097150(pArg2, (float*)(&tLocal1));
        return;
    }
    sub_0000000145089C70(pArg2, &tLocal1);
}
