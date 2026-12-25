// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C691A0;
struct Object_143C691A0_1;
struct Object_143C98CA0;
struct Object_143C98CA0_1;
struct Object_143C98CA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFF];
    unsigned char n100;                 // 0x100
};
struct Object_143C98CA0_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014162A110(void*);   // 0x000000014162A110
void* sub_0000000143C691A0(Object_143C691A0*, Object_143C691A0_1*);   // 0x0000000143C691A0

// 0x0000000143C98CA0
void* sub_0000000143C98CA0(Object_143C98CA0* pArg1, Object_143C98CA0_1* pArg2)
{
    pArg1->n100 = pArg2->n100;
    if (pArg1->n100)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)256, &pArg1->n00);
        void* pLocal3 = sub_000000014162A110(pLocal1);
        sub_0000000143C691A0((Object_143C691A0*)pLocal2, (Object_143C691A0_1*)pLocal3);
    }
    return pArg1;
}
