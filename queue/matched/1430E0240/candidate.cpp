// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E0240;
struct Object_1430E0240_1;
struct Object_1430E0240
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_1430E0240_1
{
    long long _unk0x00[5];
};

void sub_00000001430E13F0(void*, void*);   // 0x00000001430E13F0
void* sub_00000001430E25D0(void*, void*);   // 0x00000001430E25D0
void sub_00000001430E2C40(void*);   // 0x00000001430E2C40

// 0x00000001430E0240
void* sub_00000001430E0240(Object_1430E0240* pArg1, void* pArg2)
{
    Object_1430E0240_1 tLocal1;
    sub_00000001430E13F0(&pArg1->n90, sub_00000001430E25D0(&tLocal1, pArg2));
    sub_00000001430E2C40(&tLocal1);
    return pArg1;
}
