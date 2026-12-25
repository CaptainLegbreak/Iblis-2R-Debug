// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433FE170;
struct Object_143426AC0;
struct Object_143426AC0_1;
struct Object_143426AC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    int n38;                            // 0x38
};
struct Object_143426AC0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001433FE170(Object_1433FE170*);   // 0x00000001433FE170
void* sub_00000001433FE260(long long*, void*);   // 0x00000001433FE260

// 0x0000000143426AC0
void* sub_0000000143426AC0(Object_143426AC0* pArg1)
{
    sub_00000001433FE170((Object_1433FE170*)(&pArg1->n00));
    pArg1->n38 = 0;
    void* pLocal1 = pArg1;
    ((Object_143426AC0_1*)sub_00000001433FE260((long long*)pLocal1, 0))->n00 = 0;
    return pArg1;
}
