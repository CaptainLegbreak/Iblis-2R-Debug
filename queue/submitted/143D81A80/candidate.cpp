// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D81A80;
struct Object_143D81A80_1;
struct Object_143D81A80_1
{
    char _unk0x00[0x138];
};
struct Object_143D81A80
{
    char _unk0x00[0x138];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D81BD0(void*);   // 0x0000000143D81BD0
void* sub_0000000143D83520(void*, void*);   // 0x0000000143D83520

// 0x0000000143D81A80
void* sub_0000000143D81A80(Object_143D81A80_1* pArg1, Object_143D81A80_1* pArg2, Object_143D81A80* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)312, sub_0000000143D81BD0(pArg3));
        sub_0000000143D83520(pLocal1, pArg1);
    }
    return pArg3;
}
