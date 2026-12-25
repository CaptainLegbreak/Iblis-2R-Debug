// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0A1A0;
struct Object_140F0A1A0_1;
struct Object_140F0A1A0
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F0A1A0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F0A280(void*);   // 0x0000000140F0A280
void* sub_0000000140F0AEB0(void*);   // 0x0000000140F0AEB0
void sub_0000000140F0BFA0(void*, void*);   // 0x0000000140F0BFA0

// 0x0000000140F0A1A0
void* sub_0000000140F0A1A0(Object_140F0A1A0_1* pArg1, void* pArg2, Object_140F0A1A0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140F0A1A0*)(&pArg3->n50), pArg1 = (Object_140F0A1A0_1*)(&pArg1->n50))
    {
        void* pLocal1 = sub_0000000140335550((void*)80, sub_0000000140F0A280(pArg3));
        void* pLocal2 = sub_0000000140F0AEB0(pArg1);
        sub_0000000140F0BFA0(pLocal1, pLocal2);
    }
    return pArg3;
}
