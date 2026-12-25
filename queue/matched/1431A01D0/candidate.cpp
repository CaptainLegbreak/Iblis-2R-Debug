// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431A01D0;
struct Object_1431A01D0
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403839B0(void*);   // 0x00000001403839B0

// 0x00000001431A01D0
void sub_00000001431A01D0(Object_1431A01D0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1431A01D0*)(&pArg1->n0C))
    {
        void* pLocal1 = sub_0000000140335550((void*)12, pArg1);
        sub_00000001403839B0(pLocal1);
    }
}
