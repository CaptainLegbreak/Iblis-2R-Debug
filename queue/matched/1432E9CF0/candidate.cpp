// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432E9CF0;
struct Object_1432E9CF0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};

int sub_00000001432E9590(void*);   // 0x00000001432E9590
bool sub_00000001432E9820(void*);   // 0x00000001432E9820
void* sub_00000001432E9B90(void*);   // 0x00000001432E9B90
int sub_00000001432E9F20(unsigned int*);   // 0x00000001432E9F20

// 0x00000001432E9CF0
void sub_00000001432E9CF0(void* pArg1, Object_1432E9CF0* pArg2)
{
    pArg2->n00 = (unsigned char)sub_00000001432E9820(pArg1);
    pArg2->n01 = (unsigned char)sub_00000001432E9F20((unsigned int*)pArg1);
    pArg2->n04 = sub_00000001432E9590(pArg1);
    pArg2->p08 = sub_00000001432E9B90(pArg1);
}
