// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A883D0;
struct Object_140A89C20;
struct Object_140A883D0
{
    char _unk0x00[0x168];
};

bool sub_0000000140A86B10(void*, void*);   // 0x0000000140A86B10
void* sub_0000000140A89B80(void*);   // 0x0000000140A89B80
void* sub_0000000140A89C20(Object_140A89C20**);   // 0x0000000140A89C20

// 0x0000000140A883D0
void* sub_0000000140A883D0(void* pArg1, void* pArg2, Object_140A883D0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A86B10(&pArg1, &pArg2); ++pArg3, sub_0000000140A89C20((Object_140A89C20**)(&pArg1)))
    {
        *pArg3 = *(Object_140A883D0*)sub_0000000140A89B80(&pArg1);
    }
    return pArg3;
}
