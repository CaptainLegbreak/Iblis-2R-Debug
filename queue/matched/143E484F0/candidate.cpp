// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E484F0;
struct Object_143E484F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404EDC60(void*, void*);   // 0x00000001404EDC60

// 0x0000000143E484F0
void* sub_0000000143E484F0(Object_143E484F0* pArg1, void* pArg2)
{
    pArg1->n08 = 1;
    void* pLocal1 = sub_0000000140335550((void*)8, &pArg1->n00);
    sub_00000001404EDC60(pLocal1, pArg2);
    return pArg1;
}
