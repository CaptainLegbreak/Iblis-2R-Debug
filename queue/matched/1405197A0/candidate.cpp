// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405197A0;
struct Object_1405197A0_1;
struct Object_1405197A0_1
{
    void* _unk0x00[3];
};
struct Object_1405197A0
{
    void* _unk0x00[3];
};

bool sub_0000000140518B20(void*, void*);   // 0x0000000140518B20
void* sub_0000000140518BE0(void*, void*);   // 0x0000000140518BE0
void* sub_000000014051B500(void*, void*);   // 0x000000014051B500
void* sub_000000014051C040(void*, void*, void*);   // 0x000000014051C040

// 0x00000001405197A0
bool sub_00000001405197A0(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    Object_1405197A0 tLocal3;
    void* pLocal4 = sub_000000014051C040(pLocal2, &tLocal3, &nArg3);
    void* pLocal5 = pArg1;
    void* pLocal6 = sub_0000000140518BE0(pLocal5, (void*)(unsigned long long)(unsigned int)nArg2);
    Object_1405197A0_1 tLocal7;
    void* pLocal8 = sub_000000014051B500(pLocal6, &tLocal7);
    return sub_0000000140518B20(pLocal4, pLocal8);
}
