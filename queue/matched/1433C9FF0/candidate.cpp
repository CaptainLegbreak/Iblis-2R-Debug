// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C9FF0;
struct Object_1433C9FF0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433C9CD0(void*, void*);   // 0x00000001433C9CD0
void* sub_00000001433CA090(unsigned char, void*);   // 0x00000001433CA090

// 0x00000001433C9FF0
void* sub_00000001433C9FF0(Object_1433C9FF0* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9BF0(pArg1->n00, pArg2);
    pArg2 = sub_00000001433CA090(pArg1->n04, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n08, pArg2);
    pArg2 = sub_00000001433C9CD0(pArg1->p10, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n18, pArg2);
    return pArg2;
}
