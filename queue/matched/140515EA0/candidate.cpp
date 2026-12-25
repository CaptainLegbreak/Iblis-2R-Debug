// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140515EA0;
struct Object_140515EA0_1;
struct Object_140515EA0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140515EA0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140516A40(void*);   // 0x0000000140516A40
void* sub_0000000140516A90(void*);   // 0x0000000140516A90
void sub_0000000140517800(void*, void*);   // 0x0000000140517800

// 0x0000000140515EA0
void* sub_0000000140515EA0(Object_140515EA0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140515EA0_1*)sub_0000000140516A40(pArg2))->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140517800(pLocal1, sub_0000000140516A90(pArg3));
    return pArg1;
}
