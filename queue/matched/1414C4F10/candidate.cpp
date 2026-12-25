// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C4F10;
struct Object_1414C4F10_1;
struct Object_1414C4F10_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1414C4F10
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145F23DCF[];   // 0x0000000145F23DCF
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381F00(void*);   // 0x0000000140381F00
void* sub_000000014038C140(void*, void*);   // 0x000000014038C140
void* sub_0000000140394AA0(void*, void*);   // 0x0000000140394AA0
void* sub_00000001414A99A0(void*, void*, void*, void*);   // 0x00000001414A99A0
void* sub_00000001414AA3A0(void*, void*);   // 0x00000001414AA3A0
void* sub_00000001414CEA30(void*, void*);   // 0x00000001414CEA30
bool sub_00000001414CED60(void*);   // 0x00000001414CED60
void* sub_00000001414CFDB0(void*, void*, void*);   // 0x00000001414CFDB0
void* sub_00000001414D0200(void*, void*);   // 0x00000001414D0200
void sub_00000001414D1410(void*);   // 0x00000001414D1410
void* sub_00000001414D1EE0(void*, void*);   // 0x00000001414D1EE0

// 0x00000001414C4F10
void* sub_00000001414C4F10(Object_1414C4F10* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140394AA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001414AA3A0(&nLocal3, sub_00000001414CEA30(pArg1, &nLocal2));
    sub_00000001414D1410(pArg1);
    Object_1414C4F10_1** pLocal4 = (Object_1414C4F10_1**)sub_00000001414D0200(pArg1, sub_000000014038C140(&nLocal1, pArg2));
    Object_1414C4F10_1** pLocal5 = (Object_1414C4F10_1**)sub_00000001414CFDB0(pArg1, pLocal4, pArg2);
    Object_1414C4F10_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1414C4F10_1*)sub_00000001414D1EE0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)32, pLocal6);
        void* pLocal8 = sub_0000000140381F00(pArg2);
        Object_1414C4F10_1* pLocal9 = *pLocal4;
        sub_00000001414A99A0(pLocal7, pLocal9, g_0000000145F23DCF, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001414CED60(pArg1);
    }
    return &pLocal6->n18;
}
