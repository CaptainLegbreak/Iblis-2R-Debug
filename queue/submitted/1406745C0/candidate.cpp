// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406745C0;
struct Object_1406745C0_1;
struct Object_1406745C0
{
    unsigned char n00;                  // 0x00
};
struct Object_1406745C0_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001406760D0(void*, void*);   // 0x00000001406760D0
void sub_000000014067F890(void*, void*, unsigned long long, unsigned long long, void*);   // 0x000000014067F890

// 0x00000001406745C0
void* sub_00000001406745C0(Object_1406745C0* pArg1, Object_1406745C0_1* pArg2)
{
    sub_000000014067F890(&pArg1->n00, &pArg2->n00, 24, 4, (void*)sub_00000001406760D0);
    return pArg1;
}
