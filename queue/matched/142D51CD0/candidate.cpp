// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D51CD0;
struct Object_142D51CD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142D4CAF0(void*, void*);   // 0x0000000142D4CAF0
void* sub_0000000142D4E290(void*);   // 0x0000000142D4E290
void* sub_0000000142D51C70(void*);   // 0x0000000142D51C70

// 0x0000000142D51CD0
void sub_0000000142D51CD0(Object_142D51CD0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)840, pArg2);
    void* pLocal2 = sub_0000000142D4E290(sub_0000000142D51C70(&pArg1->n08));
    sub_0000000142D4CAF0(pLocal1, pLocal2);
}
