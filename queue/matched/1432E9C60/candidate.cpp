// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432E9C60;
struct Object_1432E9C60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

int sub_00000001432E96F0(unsigned int*);   // 0x00000001432E96F0
int sub_00000001432E9800(int*);   // 0x00000001432E9800
int sub_00000001432E9B70(void*);   // 0x00000001432E9B70
int sub_00000001432E9BB0(unsigned int*);   // 0x00000001432E9BB0
int sub_00000001432E9F00(unsigned int*);   // 0x00000001432E9F00

// 0x00000001432E9C60
void sub_00000001432E9C60(void* pArg1, Object_1432E9C60* pArg2)
{
    pArg2->n00 = (unsigned char)sub_00000001432E9800((int*)pArg1);
    pArg2->n04 = sub_00000001432E9F00((unsigned int*)pArg1);
    pArg2->n08 = sub_00000001432E96F0((unsigned int*)pArg1);
    pArg2->n0C = sub_00000001432E9B70(pArg1);
    pArg2->n10 = sub_00000001432E9BB0((unsigned int*)pArg1);
}
