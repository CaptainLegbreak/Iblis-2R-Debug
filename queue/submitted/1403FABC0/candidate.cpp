// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FABC0;
struct Object_1403FABC0_1;
struct Object_1403FABC0_2;
struct Object_1403FABC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1403FABC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403FABC0_2
{
    void* p00;                          // 0x00
};

void* sub_00000001403FBF30(void*, void*);   // 0x00000001403FBF30

// 0x00000001403FABC0
void* sub_00000001403FABC0(Object_1403FABC0* pArg1, Object_1403FABC0_1* pArg2, Object_1403FABC0_2* pArg3, void* pArg4)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg3->p00;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBF30(pLocal1, pArg4);
    return pArg1;
}
