// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA8B10;
struct Object_140DA8B10_1;
struct Object_140DA8800;
struct Object_140DA8800
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x16F];
    unsigned char n170;                 // 0x170
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140DA8400(void*);   // 0x0000000140DA8400
void* sub_0000000140DA8B10(Object_140DA8B10*, Object_140DA8B10_1*);   // 0x0000000140DA8B10

// 0x0000000140DA8800
void* sub_0000000140DA8800(Object_140DA8800* pArg1, void* pArg2)
{
    pArg1->n170 = 1;
    void* pLocal1 = sub_0000000140335550((void*)368, &pArg1->n00);
    void* pLocal2 = sub_0000000140DA8400(pArg2);
    sub_0000000140DA8B10((Object_140DA8B10*)pLocal1, (Object_140DA8B10_1*)pLocal2);
    return pArg1;
}
