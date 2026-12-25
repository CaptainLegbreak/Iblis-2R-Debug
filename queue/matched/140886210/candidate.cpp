// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_140886210;
struct Object_140886210_1;
struct Object_140886210_1;
struct Object_140886210_1;
struct Object_140886210_4;
struct Object_140886210_5;
struct Object_140886210
{
    void* _unk0x00[5];
};
struct Object_140886210_1
{
    void* _unk0x00[2];
};
struct Object_140886210_4
{
    long long _unk0x00[5];
};
struct Object_140886210_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void sub_00000001408865E0(void*, void*);   // 0x00000001408865E0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_0000000140889430(void*, void*, void*);   // 0x0000000140889430

// 0x0000000140886210
void* sub_0000000140886210(Object_140886210_5* pArg1, void* pArg2, void* pArg3)
{
    Object_140886210 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_00000001408859B0(pLocal1, pArg3);
    Object_140886210_1 tLocal4;
    tLocal4 = *(Object_140886210_1*)pArg2;
    Object_140886210_1 tLocal5;
    tLocal5 = tLocal4;
    Object_140886210_4 tLocal6;
    sub_00000001408865E0(pArg1, sub_0000000140889430(&tLocal6, &tLocal5, pLocal3));
    sub_0000000140886B70((Object_140886B70*)(&tLocal6));
    pArg1->p00 = (void*)"km";
    *(Object_140886210_1*)(&pArg1->n10) = *(Object_140886210_1*)pArg2;
    return pArg1;
}
