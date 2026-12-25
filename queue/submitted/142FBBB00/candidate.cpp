// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBBB00;
struct Object_142FBBB00_1;
struct Object_142FBBB00_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_142FBBB00
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000147B8C12A[];   // 0x0000000147B8C12A
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142BB6210(void*, void*);   // 0x0000000142BB6210
void* sub_0000000142CD35C0(void*, void*);   // 0x0000000142CD35C0
void* sub_0000000142FAB6C0(void*, void*, void*, void*);   // 0x0000000142FAB6C0
void* sub_0000000142FBD560(void*, void*);   // 0x0000000142FBD560
bool sub_0000000142FBDC50(void*);   // 0x0000000142FBDC50
void* sub_0000000142FBDEA0(void*, void*, void*);   // 0x0000000142FBDEA0
void* sub_0000000142FBE0E0(void*, void*);   // 0x0000000142FBE0E0
void* sub_0000000142FBE470(void*, void*);   // 0x0000000142FBE470
void sub_0000000142FBE5A0(void*);   // 0x0000000142FBE5A0
void* sub_0000000142FBE940(void*, void*);   // 0x0000000142FBE940

// 0x0000000142FBBB00
void* sub_0000000142FBBB00(Object_142FBBB00* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000142FBE470(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142BB6210(&nLocal3, sub_0000000142CD35C0(pArg1, &nLocal2));
    sub_0000000142FBE5A0(pArg1);
    Object_142FBBB00_1** pLocal4 = (Object_142FBBB00_1**)sub_0000000142FBE0E0(pArg1, sub_0000000142FBD560(&nLocal1, pArg2));
    Object_142FBBB00_1** pLocal5 = (Object_142FBBB00_1**)sub_0000000142FBDEA0(pArg1, pLocal4, pArg2);
    Object_142FBBB00_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_142FBBB00_1*)sub_0000000142FBE940(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)176, pLocal6);
        sub_0000000142FAB6C0(pLocal7, *pLocal4, g_0000000147B8C12A, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000142FBDC50(pArg1);
    }
    return &pLocal6->nA0;
}
