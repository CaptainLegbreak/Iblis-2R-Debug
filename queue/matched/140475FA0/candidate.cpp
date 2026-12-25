// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140474540;
struct Object_140474650;
struct Object_140475FA0;
struct Object_140475FA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                  // 0x60
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140473C50(void*);   // 0x0000000140473C50
void* sub_0000000140474540(Object_140474650*, Object_140474540*);   // 0x0000000140474540

// 0x0000000140475FA0
void* sub_0000000140475FA0(Object_140475FA0* pArg1, void* pArg2)
{
    pArg1->n60 = 1;
    void* pLocal1 = sub_0000000140335550((void*)96, &pArg1->n00);
    void* pLocal2 = sub_0000000140473C50(pArg2);
    sub_0000000140474540((Object_140474650*)pLocal1, (Object_140474540*)pLocal2);
    return pArg1;
}
