// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABE700;
struct Object_140ABE700
{
    char _unk0x00[0x6];
};

void* sub_0000000140ABB7D0(void*, void*);   // 0x0000000140ABB7D0
void* sub_0000000140ABCAF0(void*);   // 0x0000000140ABCAF0
void* sub_0000000140ABCEB0(void*);   // 0x0000000140ABCEB0
void* sub_0000000140ABE700(void*, Object_140ABE700*, Object_140ABE700*);   // 0x0000000140ABE700

// 0x0000000140AB6F70
void* sub_0000000140AB6F70(void** pArg1, Object_140ABE700* pArg2, Object_140ABE700* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCEB0(&pArg4), ++pArg2)
    {
        int nLocal1;
        void* pLocal2 = sub_0000000140ABE700(&pArg5, (Object_140ABE700*)(&nLocal1), pArg2);
        sub_0000000140ABB7D0(sub_0000000140ABCAF0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
