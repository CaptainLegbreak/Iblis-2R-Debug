// The code of 0x0000000140351D90 with other addresses and constants; the names are placeholders.
struct Object_140351970;
struct Object_140351970_1;
struct Object_140351970
{
    char _unk0x00[0x38];
    unsigned char n90;                  // 0x38
};
struct Object_140351970_1
{
    char _unk0x00[0x38];
    unsigned char n90;                  // 0x38
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140351FA0(void*);   // 0x0000000140351FA0
void* sub_0000000140352D70(void*);   // 0x0000000140352D70
void sub_0000000140354440(void*, void*);   // 0x0000000140354440

// 0x0000000140351970
void* sub_0000000140351970(Object_140351970_1* pArg1, void* pArg2, Object_140351970* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351970*)(&pArg3->n90), pArg1 = (Object_140351970_1*)(&pArg1->n90))
    {
        void* pLocal1 = sub_0000000140335550((void*)56, sub_0000000140351FA0(pArg3));
        void* pLocal2 = sub_0000000140352D70(pArg1);
        sub_0000000140354440(pLocal1, pLocal2);
    }
    return pArg3;
}
