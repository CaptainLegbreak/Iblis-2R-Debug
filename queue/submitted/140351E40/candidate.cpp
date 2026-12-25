// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140351E40;
struct Object_140351E40_1;
struct Object_140351E40
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140351E40_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140352010(void*);   // 0x0000000140352010
void* sub_0000000140352DE0(void*);   // 0x0000000140352DE0
void sub_00000001403548A0(void*, void*);   // 0x00000001403548A0

// 0x0000000140351E40
void* sub_0000000140351E40(Object_140351E40_1* pArg1, void* pArg2, Object_140351E40* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351E40*)(&pArg3->n30), pArg1 = (Object_140351E40_1*)(&pArg1->n30))
    {
        void* pLocal1 = sub_0000000140335550((void*)48, sub_0000000140352010(pArg3));
        void* pLocal2 = sub_0000000140352DE0(pArg1);
        sub_00000001403548A0(pLocal1, pLocal2);
    }
    return pArg3;
}
