// The code of 0x000000014041A9C0 with other addresses and constants; the names are placeholders.
struct Object_141465FA0;
struct Object_141465FA0
{
    char _unk0x00[0x60];
    unsigned char n10;                  // 0x60
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141466B50(void*);   // 0x0000000141466B50

// 0x0000000141465FA0
void sub_0000000141465FA0(Object_141465FA0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141465FA0*)(&pArg1->n10))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x60, pArg1);
        sub_0000000141466B50(pLocal1);
    }
}
