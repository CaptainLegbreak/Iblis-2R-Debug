// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7CA90;
struct Object_142E7CA90_1;
struct Object_142E7CA90_1
{
    char _unk0x00[0xE0];
};
struct Object_142E7CA90
{
    char _unk0x00[0xE0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142BFDF90(void*);   // 0x0000000142BFDF90
void* sub_0000000142C947B0(void*, void*);   // 0x0000000142C947B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142E7DF50(void*);   // 0x0000000142E7DF50

// 0x0000000142E7CA90
void* sub_0000000142E7CA90(Object_142E7CA90_1* pArg1, Object_142E7CA90_1* pArg2, Object_142E7CA90* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)224, sub_0000000142BFDF90(pArg3));
        void* pLocal2 = sub_0000000142E7DF50(pArg1);
        sub_0000000142C947B0(pLocal1, pLocal2);
    }
    return pArg3;
}
