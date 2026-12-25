// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F66F60;
struct Object_140F66F60_1;
struct Object_140F66F60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_140F66F60_1
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140F66F60
void* sub_0000000140F66F60(Object_140F66F60* pArg1, void* pArg2)
{
    pArg1->n10 = 1;
    void* pLocal1 = sub_0000000140335550((void*)16, &pArg1->n00);
    *(Object_140F66F60_1*)pLocal1 = *(Object_140F66F60_1*)pArg2;
    return pArg1;
}
