// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414F99E0;
struct Object_1414F99E0_1;
struct Object_1414F99E0_1
{
    char _unk0x00[0x550];
};
struct Object_1414F99E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001414FB9A0(void*);   // 0x00000001414FB9A0
void* sub_0000000141508B50(void*, void*, void*);   // 0x0000000141508B50
void* sub_0000000141515DD0(void*);   // 0x0000000141515DD0
void* sub_0000000141534A00(void*);   // 0x0000000141534A00
void sub_0000000141535060(void*, void*, void*);   // 0x0000000141535060

// 0x00000001414F99E0
void* sub_00000001414F99E0(Object_1414F99E0* pArg1, void* pArg2)
{
    Object_1414F99E0* pLocal1 = pArg1;
    Object_1414F99E0_1** pLocal2 = (Object_1414F99E0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141515DD0(pArg2);
    void* pLocal4 = sub_00000001414FB9A0(*pLocal2);
    void* pLocal5 = sub_0000000141534A00(pArg1);
    sub_0000000141508B50(pLocal5, pLocal4, pLocal3);
    sub_0000000141535060(pArg1, *pLocal2, *pLocal2);
    Object_1414F99E0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
