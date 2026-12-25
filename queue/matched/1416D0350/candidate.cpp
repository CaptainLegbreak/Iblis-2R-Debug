// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1416D0350)(void*, int, void*, void*, void*, void*);
struct Object_1416D0350;
struct Object_1416D0350
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001416CEEB0(void*);   // 0x00000001416CEEB0
void* sub_00000001416CEF30(void*);   // 0x00000001416CEF30
void* sub_00000001416CEF40(void*);   // 0x00000001416CEF40
void* sub_00000001416D0840(void*);   // 0x00000001416D0840

// 0x00000001416D0350
void sub_00000001416D0350(Object_1416D0350* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Fn_1416D0350 pLocal1 = *(Fn_1416D0350*)sub_00000001416D0840(&pArg1->n08);
    void* pLocal2 = *(void**)sub_00000001416CEF40(pArg7);
    void* pLocal3 = *(void**)sub_00000001416CEF40(pArg6);
    void* pLocal4 = *(void**)sub_00000001416CEF40(pArg5);
    void* pLocal5 = *(void**)sub_00000001416CEF40(pArg4);
    int nLocal6 = *(int*)sub_00000001416CEF30(pArg3);
    void* pLocal7 = *(void**)sub_00000001416CEEB0(pArg2);
    pLocal1(pLocal7, nLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
}
