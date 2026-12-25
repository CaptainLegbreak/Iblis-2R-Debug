// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416FDF00;
struct Object_1416FDF00_1;
struct Object_1416FDF00
{
    void* _unk0x00[2];
};
struct Object_1416FDF00_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void* sub_00000001416FDC10(void*, void*);   // 0x00000001416FDC10
void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60

// 0x00000001416FDF00
void* sub_00000001416FDF00(Object_1416FDF00_1* pArg1, void* pArg2)
{
    Object_1416FDF00 tLocal1;
    sub_00000001416FDCB0(&tLocal1, &pArg1->n00);
    sub_00000001416FDC10(pArg2, &pArg1->n28);
    sub_00000001416FDD60(&tLocal1);
    return pArg2;
}
