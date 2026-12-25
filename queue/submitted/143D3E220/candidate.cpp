// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D3E220;
struct Object_143D3E220
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x12F];
    unsigned char n130;                 // 0x130
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143D40480(void*, void*);   // 0x0000000143D40480

// 0x0000000143D3E220
void* sub_0000000143D3E220(Object_143D3E220* pArg1, void* pArg2)
{
    pArg1->n130 = 1;
    void* pLocal1 = sub_0000000140335550((void*)304, &pArg1->n00);
    sub_0000000143D40480(pLocal1, pArg2);
    return pArg1;
}
