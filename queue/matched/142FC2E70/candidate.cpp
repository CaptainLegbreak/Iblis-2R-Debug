// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC2E70;
struct Object_142FC2E70_1;
struct Object_142FC2E70_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FC2E70
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};

void* sub_0000000142FCC2F0(void*, void*, void*);   // 0x0000000142FCC2F0
float sub_0000000142FCF8E0(void*);   // 0x0000000142FCF8E0
void* sub_0000000142FD24E0(void*);   // 0x0000000142FD24E0
void* sub_0000000142FD2DE0(void*, void*);   // 0x0000000142FD2DE0

// 0x0000000142FC2E70
float sub_0000000142FC2E70(Object_142FC2E70* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000142FCC2F0(&pLocal1, &nArg2, &nArg3);
    void* pLocal2 = &pArg1->n138;
    Object_142FC2E70_1* pLocal3 = (Object_142FC2E70_1*)sub_0000000142FD2DE0(pLocal2, &pLocal1);
    if ((void*)pLocal3 != (void*)sub_0000000142FD24E0(&pArg1->n138))
        return sub_0000000142FCF8E0(&pLocal3->n08);
    float fLocal4 = 0.2f;
    return 0.2f;
}
