// The code of 0x00000001404AA260 with other addresses and constants; the names are placeholders.
struct Object_1404C6FB0;
struct Object_1404C6FB0_1;
struct Object_1404C6FB0
{
    char _unk0x00[0x18];
    unsigned char n70;                  // 0x18
};
struct Object_1404C6FB0_1
{
    char _unk0x00[0x18];
    unsigned char n70;                  // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404C70C0(void*);   // 0x00000001404C70C0
void* sub_00000001404C7590(void*);   // 0x00000001404C7590
void* sub_00000001404C8360(void*, void*);   // 0x00000001404C8360

// 0x00000001404C6FB0
void* sub_00000001404C6FB0(Object_1404C6FB0_1* pArg1, void* pArg2, Object_1404C6FB0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1404C6FB0*)(&pArg3->n70), pArg1 = (Object_1404C6FB0_1*)(&pArg1->n70))
    {
        void* pLocal1 = sub_0000000140335550((void*)24, sub_00000001404C70C0(pArg3));
        void* pLocal2 = sub_00000001404C7590(pArg1);
        sub_00000001404C8360(pLocal1, pLocal2);
    }
    return pArg3;
}
