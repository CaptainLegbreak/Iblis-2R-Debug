// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FAF800;
struct Object_140FAF800_1;
struct Object_140FAF800_2;
struct Object_140FAF800
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140FAF800_1
{
    int n00;                            // 0x00
};
struct Object_140FAF800_2
{
    int n00;                            // 0x00
};

void* sub_00000001405038E0(void*);   // 0x00000001405038E0

// 0x0000000140FAF800
int sub_0000000140FAF800(Object_140FAF800* pArg1, void* pArg2)
{
    if (pArg1->n04)
    {
        Object_140FAF800_1* pLocal1 = (Object_140FAF800_1*)pArg1;
        return pLocal1->n00;
    }
    return ((Object_140FAF800_2*)sub_00000001405038E0(pArg2))->n00;
}
