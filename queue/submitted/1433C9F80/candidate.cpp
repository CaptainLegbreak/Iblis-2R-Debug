// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C9F80;
struct Object_1433C9F80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_00000001433C8FF0(void*, void*);   // 0x00000001433C8FF0
void* sub_00000001433C9F00(void*, void*);   // 0x00000001433C9F00

// 0x00000001433C9F80
void* sub_00000001433C9F80(Object_1433C9F80* pArg1, void* pArg2)
{
    switch (pArg1->n00)
    {
    case 0:
        return sub_00000001433C8FF0(&pArg1->n08, pArg2);
    case 1:
        return sub_00000001433C9F00(&pArg1->n08, pArg2);
    default:
        return pArg2;
    }
}
