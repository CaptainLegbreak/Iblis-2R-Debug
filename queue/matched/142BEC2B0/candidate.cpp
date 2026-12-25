// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BEC2B0;
struct Object_142BEC2B0_1;
struct Object_142BEC2B0
{
    char _unk0x00[0x8];
    Object_142BEC2B0_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_142BEC2B0_1
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};

void* sub_00000001411D6290(void*);   // 0x00000001411D6290
void sub_0000000142C12CB0(void*, void*, void*);   // 0x0000000142C12CB0
void* sub_0000000142C36480(void*);   // 0x0000000142C36480

// 0x0000000142BEC2B0
void sub_0000000142BEC2B0(Object_142BEC2B0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142C36480(pArg2);
    void* pLocal2 = sub_00000001411D6290(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000142C12CB0(pLocal3, pLocal2, pLocal1);
    pArg1->p08 = (Object_142BEC2B0_1*)(&pArg1->p08->n1E8);
}
