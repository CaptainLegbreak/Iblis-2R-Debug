// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404DC1B0;
struct Object_1404DC1B0_1;
struct Object_1404DC1B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1404DC1B0_1
{
    void* _unk0x00[3];
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void sub_00000001404E0DF0(void*, void*);   // 0x00000001404E0DF0
void* sub_00000001404E2040(void*, void*);   // 0x00000001404E2040
void sub_00000001404E2C00(void*);   // 0x00000001404E2C00
void sub_00000001404E3510(void*, void*);   // 0x00000001404E3510

// 0x00000001404DC1B0
void sub_00000001404DC1B0(Object_1404DC1B0* pArg1, unsigned char nArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    void* pLocal2;
    Object_1404DC1B0_1 tLocal1;
    sub_00000001404E0DF0(&tLocal1, sub_00000001404E2040(&pLocal2, pArg1));
    sub_00000001404E3510(&nArg2, pArg1->p10);
    sub_00000001404E2C00(&tLocal1);
}
