// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457E3A90;
struct Object_1457E3A90
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001457E3A90
void* sub_00000001457E3A90(Object_1457E3A90* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, sub_00000001403352B0(pArg3));
    pArg1->n28 = 0;
    return pArg1;
}
