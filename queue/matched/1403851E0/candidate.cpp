// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403851E0;
struct Object_1403851E0_1;
struct Object_1403851E0_2;
struct Object_1403851E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_1403851E0_1
{
    int n00;                            // 0x00
};
struct Object_1403851E0_2
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001403851E0
void* sub_00000001403851E0(Object_1403851E0* pArg1, Object_1403851E0_2* pArg2)
{
    pArg1->n04 = 1;
    Object_1403851E0_1* pLocal1 = (Object_1403851E0_1*)sub_0000000140335550((void*)4, &pArg1->n00);
    pLocal1->n00 = pArg2->n00;
    return pArg1;
}
