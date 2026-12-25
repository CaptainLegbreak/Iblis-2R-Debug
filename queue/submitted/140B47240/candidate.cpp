// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B47240;
struct Object_140B47240
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140B48B60(void*);   // 0x0000000140B48B60

// 0x0000000140B47240
void sub_0000000140B47240(Object_140B47240* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B47240*)(&pArg1->n270))
    {
        void* pLocal1 = sub_0000000140335550((void*)624, pArg1);
        sub_0000000140B48B60(pLocal1);
    }
}
