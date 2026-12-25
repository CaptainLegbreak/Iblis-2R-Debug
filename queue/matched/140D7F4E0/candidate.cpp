// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D7FAE0;
struct Object_140D7FAE0_1;
struct Object_140D7F4E0;
struct Object_140D7F4E0_1;
struct Object_140D7F4E0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_140D7F4E0_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140D7F590(void*);   // 0x0000000140D7F590
void* sub_0000000140D7F840(void*);   // 0x0000000140D7F840
void* sub_0000000140D7FAE0(Object_140D7FAE0*, Object_140D7FAE0_1*);   // 0x0000000140D7FAE0

// 0x0000000140D7F4E0
void* sub_0000000140D7F4E0(Object_140D7F4E0_1* pArg1, void* pArg2, Object_140D7F4E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140D7F4E0*)(&pArg3->n78), pArg1 = (Object_140D7F4E0_1*)(&pArg1->n78))
    {
        void* pLocal1 = sub_0000000140335550((void*)120, sub_0000000140D7F590(pArg3));
        void* pLocal2 = sub_0000000140D7F840(pArg1);
        sub_0000000140D7FAE0((Object_140D7FAE0*)pLocal1, (Object_140D7FAE0_1*)pLocal2);
    }
    return pArg3;
}
