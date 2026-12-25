// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C9AD0;
struct Object_1433C9AD0_1;
struct Object_1433C9AD0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1433C9AD0_1
{
    void* _unk0x00[4];
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433C9FF0(void*, void*);   // 0x00000001433C9FF0
void* sub_00000001433CA6E0(unsigned char, void*);   // 0x00000001433CA6E0

// 0x00000001433C9AD0
void* sub_00000001433C9AD0(Object_1433C9AD0* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9BF0(pArg1->n00, pArg2);
    pArg2 = sub_00000001433CA6E0(pArg1->n04, pArg2);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n08; ++nLocal1)
    {
        pArg2 = sub_00000001433C9FF0((Object_1433C9AD0_1*)pArg1->p10 + nLocal1, pArg2);
    }
    return pArg2;
}
