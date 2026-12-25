// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141386BC0;
struct Object_141386BC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_000000014124EA30(void*);   // 0x000000014124EA30
void* sub_000000014124EAB0(void*);   // 0x000000014124EAB0
void* sub_0000000141387950(void*);   // 0x0000000141387950
void* sub_0000000141387A10(void*);   // 0x0000000141387A10

// 0x0000000141386BC0
void* sub_0000000141386BC0(Object_141386BC0* pArg1)
{
    sub_00000001406E6B50(&pArg1->n00);
    sub_0000000141387A10(sub_000000014124EAB0(&pArg1->n10));
    sub_0000000141387950(sub_000000014124EA30(&pArg1->n10));
    return pArg1;
}
