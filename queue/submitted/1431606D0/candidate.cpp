// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431606D0;
struct Object_1431606D0_1;
struct Object_1431606D0_1
{
    char _unk0x00[0x230];
};
struct Object_1431606D0
{
    char _unk0x00[0x230];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143160A10(void*);   // 0x0000000143160A10
void* sub_0000000143161310(void*);   // 0x0000000143161310
void* sub_0000000143161BB0(void*, void*);   // 0x0000000143161BB0

// 0x00000001431606D0
void* sub_00000001431606D0(Object_1431606D0_1* pArg1, Object_1431606D0_1* pArg2, Object_1431606D0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)560, sub_0000000143160A10(pArg3));
        void* pLocal2 = sub_0000000143161310(pArg1);
        sub_0000000143161BB0(pLocal1, pLocal2);
    }
    return pArg3;
}
