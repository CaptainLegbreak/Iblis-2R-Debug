// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041A9C0;
struct Object_14041A9C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014041C410(void*);   // 0x000000014041C410

// 0x000000014041A9C0
void sub_000000014041A9C0(Object_14041A9C0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14041A9C0*)(&pArg1->n10))
    {
        void* pLocal1 = sub_0000000140335550((void*)16, pArg1);
        sub_000000014041C410(pLocal1);
    }
}
