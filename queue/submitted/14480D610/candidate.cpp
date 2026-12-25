// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14480D610;
struct Object_14480D610_1;
struct Object_14480D610_2;
struct Object_14480D610
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
};
struct Object_14480D610_1
{
    void* p00;                          // 0x00
};
struct Object_14480D610_2
{
    void* _unk0x00[1];
};

void* sub_00000001408241A0(void*, void*, void*);   // 0x00000001408241A0
void* sub_0000000142B00870(void*, void*);   // 0x0000000142B00870
void* sub_0000000143C740E0(void*, void*, void*);   // 0x0000000143C740E0
void* sub_000000014480E3B0(void*);   // 0x000000014480E3B0

// 0x000000014480D610
void sub_000000014480D610(Object_14480D610* pArg1)
{
    sub_0000000142B00870(&pArg1->n08, 0);
    void* pLocal1;
    *(Object_14480D610_2*)&pArg1->p30 = *(Object_14480D610_2*)&((Object_14480D610_1*)sub_000000014480E3B0(&pLocal1))->p00;
    pArg1->n40 = 0;
    int nLocal2 = 0;
    void* pLocal3;
    void* pLocal4;
    sub_0000000143C740E0(&pLocal3, sub_00000001408241A0(&pLocal4, &nLocal2, 0), 0);
    pArg1->p38 = pLocal3;
}
