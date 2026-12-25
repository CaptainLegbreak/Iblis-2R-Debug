// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140351D90;
struct Object_140351D90_1;
struct Object_140351D90
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140351D90_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140352000(void*);   // 0x0000000140352000
void* sub_0000000140352DD0(void*);   // 0x0000000140352DD0
void sub_0000000140354800(void*, void*);   // 0x0000000140354800

// 0x0000000140351D90
void* sub_0000000140351D90(Object_140351D90_1* pArg1, void* pArg2, Object_140351D90* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351D90*)(&pArg3->n90), pArg1 = (Object_140351D90_1*)(&pArg1->n90))
    {
        void* pLocal1 = sub_0000000140335550((void*)144, sub_0000000140352000(pArg3));
        void* pLocal2 = sub_0000000140352DD0(pArg1);
        sub_0000000140354800(pLocal1, pLocal2);
    }
    return pArg3;
}
