// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476200;
struct Object_140476200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140476BB0(void*, void*);   // 0x0000000140476BB0

// 0x0000000140476200
void* sub_0000000140476200(Object_140476200* pArg1, void* pArg2)
{
    pArg1->n40 = 1;
    void* pLocal1 = sub_0000000140335550((void*)64, &pArg1->n00);
    sub_0000000140476BB0(pLocal1, pArg2);
    return pArg1;
}
