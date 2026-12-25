// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE7C70;
struct Object_140FE7C70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x217];
    unsigned char n218;                 // 0x218
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140FE4C70(void*);   // 0x0000000140FE4C70
void sub_0000000140FE79A0(void*, void*);   // 0x0000000140FE79A0

// 0x0000000140FE7C70
void* sub_0000000140FE7C70(Object_140FE7C70* pArg1, void* pArg2)
{
    pArg1->n218 = 1;
    void* pLocal1 = sub_0000000140335550((void*)536, &pArg1->n00);
    void* pLocal2 = sub_0000000140FE4C70(pArg2);
    sub_0000000140FE79A0(pLocal1, pLocal2);
    return pArg1;
}
