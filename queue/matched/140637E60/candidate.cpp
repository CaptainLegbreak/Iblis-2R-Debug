// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140637E60;
struct Object_140637E60_1;
struct Object_140637E60_2;
struct Object_140637E60
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140637E60_1
{
    int n00;                            // 0x00
};
struct Object_140637E60_2
{
    int _unk0x00[5];
};

void* sub_00000001406389D0(void*);   // 0x00000001406389D0
void* sub_00000001406389E0(void*);   // 0x00000001406389E0

// 0x0000000140637E60
void* sub_0000000140637E60(Object_140637E60* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140637E60_1*)sub_00000001406389D0(pArg2))->n00;
    *(Object_140637E60_2*)(&pArg1->n04) = *(Object_140637E60_2*)sub_00000001406389E0(pArg3);
    return pArg1;
}
