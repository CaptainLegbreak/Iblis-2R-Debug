// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE43F0;
struct sub_000000014033A950_Object;
struct Object_142FE43F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xD087];
    unsigned char nD090;                    // 0xD090
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142FE2C00(void*, void*, int);   // 0x0000000142FE2C00
void* sub_0000000142FE2E90(void*, void*);   // 0x0000000142FE2E90
void sub_0000000142FE45D0(void*, unsigned int);   // 0x0000000142FE45D0
void* sub_0000000142FE4CD0(void*);   // 0x0000000142FE4CD0
void* sub_0000000142FE4E40(void*);   // 0x0000000142FE4E40
void* sub_0000000142FE5620(void*, void*, void*);   // 0x0000000142FE5620

// 0x0000000142FE43F0
void sub_0000000142FE43F0(Object_142FE43F0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->nD090;
    void* pLocal3 = sub_0000000142FE4E40(&pArg1->nD090);
    int nLocal4;
    int nLocal5 = *(int*)sub_0000000142FE2E90(&nLocal4, &nArg3);
    int nLocal6 = nLocal5;
    void* pLocal7 = sub_0000000142FE4E40(&pArg1->nD090);
    void* pLocal8 = sub_0000000142FE4CD0(&pArg1->nD090);
    void* pLocal9 = sub_0000000142FE2C00(pLocal8, pLocal7, nLocal6);
    sub_0000000142FE5620(pLocal2, pLocal9, pLocal3);
    sub_0000000142FE45D0(pArg1, nArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
