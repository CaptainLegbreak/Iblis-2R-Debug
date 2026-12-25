// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9130;
#pragma pack(push, 1)
struct Object_1433C9130
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    void* ap02[1];                          // 0x02
};
#pragma pack(pop)

void* sub_00000001433C9B70(unsigned char, void*);   // 0x00000001433C9B70
void* sub_00000001433CA0C0(void*, void*);   // 0x00000001433CA0C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433C9130
void* sub_00000001433C9130(Object_1433C9130* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9B70(pArg1->n00, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n01, pArg2);
    for (unsigned int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        pArg2 = sub_00000001433CA0C0(&pArg1->ap02[(unsigned long long)nLocal1], pArg2);
    }
    return pArg2;
}
