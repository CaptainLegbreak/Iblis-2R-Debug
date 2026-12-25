// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE6F60;
struct Object_142EE6F60_1;
struct Object_142EE6F60_2;
struct Object_142EE6F60_3;
struct Object_142EE6F60_4;
struct Object_142EE6F60_4
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_142EE6F60_3
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_142EE6F60_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_142EE6F60_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_142EE6F60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140DFF350(void*, void*);   // 0x0000000140DFF350
void* sub_0000000142EE6420(void*, void*);   // 0x0000000142EE6420
void* sub_0000000142EE6500(void*, void*);   // 0x0000000142EE6500

// 0x0000000142EE6F60
bool sub_0000000142EE6F60(Object_142EE6F60* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = &((Object_142EE6F60_1*)sub_0000000142EE6420(pLocal2, (void*)(long long)nArg2))->n38;
    void* pLocal4 = (void*)(unsigned long long)*(unsigned int*)sub_0000000140DFF350(pLocal3, nullptr);
    Object_142EE6F60_2* pLocal5 = (Object_142EE6F60_2*)sub_0000000142EE6500(pLocal1, pLocal4);
    void* pLocal6 = pArg1->p08;
    void* pLocal7 = pArg1->p00;
    void* pLocal8 = &((Object_142EE6F60_3*)sub_0000000142EE6420(pLocal7, (void*)(long long)nArg3))->n38;
    void* pLocal9 = (void*)(unsigned long long)*(unsigned int*)sub_0000000140DFF350(pLocal8, nullptr);
    Object_142EE6F60_4* pLocal10 = (Object_142EE6F60_4*)sub_0000000142EE6500(pLocal6, pLocal9);
    return pLocal5->p30 < pLocal10->p30;
}
