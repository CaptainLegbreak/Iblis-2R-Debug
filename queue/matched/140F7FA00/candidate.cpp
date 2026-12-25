// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F7FA00;
struct Object_140F7FA00
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x517];
    void* p530;                         // 0x530
    void* p538;                         // 0x538
};

void sub_0000000140F805D0(void*);   // 0x0000000140F805D0
void sub_0000000140F81290(void*);   // 0x0000000140F81290

// 0x0000000140F7FA00
void* sub_0000000140F7FA00(Object_140F7FA00* pArg1)
{
    sub_0000000140F805D0(pArg1);
    pArg1->p10 = 0;
    sub_0000000140F81290(&pArg1->n18);
    pArg1->p530 = 0;
    pArg1->p538 = 0;
    return pArg1;
}
