// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141571240;
struct Object_141571240_1;
struct Object_141571240_1
{
    char _unk0x00[0x60];
};
struct Object_141571240
{
    char _unk0x00[0x60];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141571440(void*);   // 0x0000000141571440
void* sub_0000000141574F30(void*, void*);   // 0x0000000141574F30

// 0x0000000141571240
void* sub_0000000141571240(Object_141571240_1* pArg1, Object_141571240_1* pArg2, Object_141571240* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)96, sub_0000000141571440(pArg3));
        sub_0000000141574F30(pLocal1, pArg1);
    }
    return pArg3;
}
