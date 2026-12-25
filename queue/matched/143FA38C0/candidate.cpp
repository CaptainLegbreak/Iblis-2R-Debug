// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FA38C0;
struct Object_143FA38C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1E7];
    unsigned char n1E8;                 // 0x1E8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143FA2E90(void*);   // 0x0000000143FA2E90
void* sub_0000000143FA3C90(void*, void*);   // 0x0000000143FA3C90

// 0x0000000143FA38C0
void* sub_0000000143FA38C0(Object_143FA38C0* pArg1, void* pArg2)
{
    pArg1->n1E8 = 1;
    void* pLocal1 = sub_0000000140335550((void*)488, &pArg1->n00);
    void* pLocal2 = sub_0000000143FA2E90(pArg2);
    sub_0000000143FA3C90(pLocal1, pLocal2);
    return pArg1;
}
