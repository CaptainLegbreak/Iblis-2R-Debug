// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416FDB10;
struct Object_1416FDB10_1;
struct Object_1416FDB10
{
    void* _unk0x00[3];
};
struct Object_1416FDB10_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};

void sub_00000001414C3BA0(void*);   // 0x00000001414C3BA0
void* sub_00000001416FDC60(void*, void*);   // 0x00000001416FDC60
void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_00000001416FDDE0(void*, void*);   // 0x00000001416FDDE0

// 0x00000001416FDB10
void sub_00000001416FDB10(Object_1416FDB10_1* pArg1, void* pArg2)
{
    Object_1416FDB10 tLocal1;
    sub_00000001416FDCB0(&tLocal1, &pArg1->n00);
    void* pLocal2;
    sub_00000001416FDC60(&pLocal2, pArg2);
    sub_00000001416FDDE0(&pArg1->n28, &pLocal2);
    sub_00000001414C3BA0(&pLocal2);
    pArg1->n30 = 0;
    sub_00000001416FDD60(&tLocal1);
}
