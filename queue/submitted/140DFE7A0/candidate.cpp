// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DFE7A0;
struct Object_140DFE7A0_1;
struct Object_140DFE7A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_140DFE7A0_1
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404C74F0(void*);   // 0x00000001404C74F0
void sub_00000001404CD9E0(void*);   // 0x00000001404CD9E0
void sub_0000000140DFF430(void*);   // 0x0000000140DFF430

// 0x0000000140DFE7A0
void sub_0000000140DFE7A0(Object_140DFE7A0* pArg1, void* pArg2)
{
    sub_00000001404CD9E0(pArg1);
    void* pLocal1 = sub_0000000140335550((void*)16, &pArg1->n00);
    *(Object_140DFE7A0_1*)pLocal1 = *(Object_140DFE7A0_1*)sub_00000001404C74F0(pArg2);
    pArg1->n10 = 1;
    sub_0000000140DFF430(pArg1);
}
