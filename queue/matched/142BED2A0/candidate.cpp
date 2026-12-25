// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BED2A0;
struct Object_142BED2A0_1;
struct Object_142BED2A0_2;
struct Object_142BED2A0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142BED2A0_1
{
    Object_142BED2A0_2* p00;            // 0x00
};
struct Object_142BED2A0_2
{
    char _unk0x00[0x858];
    unsigned char n858;                 // 0x858
};

void* sub_00000001411D6300(void*);   // 0x00000001411D6300
void* sub_00000001413B7B50(void*);   // 0x00000001413B7B50
void sub_00000001413BB790(void*, void*, void*);   // 0x00000001413BB790
void* sub_0000000142C12E30(void*, void*);   // 0x0000000142C12E30

// 0x0000000142BED2A0
void* sub_0000000142BED2A0(void* pArg1)
{
    Object_142BED2A0* pLocal2 = (Object_142BED2A0*)pArg1;
    Object_142BED2A0_1* pLocal3 = (Object_142BED2A0_1*)(&pLocal2->n10);
    void* pLocal4 = sub_00000001411D6300(pLocal3->p00);
    void* pLocal5 = sub_00000001413B7B50(pArg1);
    sub_0000000142C12E30(pLocal5, pLocal4);
    sub_00000001413BB790(pArg1, pLocal3->p00, pLocal3->p00);
    void* pLocal1 = pLocal3->p00;
    pLocal3->p00 = (Object_142BED2A0_2*)(&pLocal3->p00->n858);
    return pLocal1;
}
