// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406E2270;
struct Object_1406E2270_1;
struct Object_1406E2270
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406E2270_1
{
    void* p00;                          // 0x00
};

void sub_00000001406E32D0(void*, void*);   // 0x00000001406E32D0

// 0x00000001406E2270
void* sub_00000001406E2270(Object_1406E2270* pArg1, void* pArg2, Object_1406E2270_1* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001406E32D0(pLocal1, pArg2);
    pArg1->p10 = pArg3->p00;
    return pArg1;
}
