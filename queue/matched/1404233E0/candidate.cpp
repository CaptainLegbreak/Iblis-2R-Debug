// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404233E0;
struct Object_1404233E0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_0000000140424E10(void*);   // 0x0000000140424E10
void sub_0000000140424E20(void*);   // 0x0000000140424E20
void* sub_0000000140425BB0(void*);   // 0x0000000140425BB0
void* sub_0000000140425BC0(void*);   // 0x0000000140425BC0
void* sub_0000000140425D00(void*);   // 0x0000000140425D00
void* sub_0000000140425D20(void*);   // 0x0000000140425D20
void* sub_0000000140426280(void*, void*, void*);   // 0x0000000140426280

// 0x00000001404233E0
void* sub_00000001404233E0(Object_1404233E0* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    Object_1404233E0* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_0000000140425BC0(sub_0000000140425D20(pArg4));
    sub_0000000140426280(pLocal1, pLocal4, pLocal3);
    pArg1->n48 = *(int*)sub_0000000140425BB0(sub_0000000140425D00(pArg5));
    if (0)
        sub_0000000140424E20(pArg4);
    if (0)
        sub_0000000140424E10(pArg5);
    return pArg1;
}
