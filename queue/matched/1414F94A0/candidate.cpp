// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414F94A0;
struct Object_1414F94A0_1;
struct Object_1414F94A0_1
{
    char _unk0x00[0x2C];
};
struct Object_1414F94A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001414B2290(void*);   // 0x00000001414B2290
void* sub_00000001414CD7C0(void*);   // 0x00000001414CD7C0
void sub_00000001414CDB70(void*, void*, void*);   // 0x00000001414CDB70
void sub_0000000141508670(void*, void*, void*);   // 0x0000000141508670
void* sub_0000000141515D50(void*);   // 0x0000000141515D50

// 0x00000001414F94A0
void* sub_00000001414F94A0(Object_1414F94A0* pArg1, void* pArg2)
{
    Object_1414F94A0* pLocal1 = pArg1;
    Object_1414F94A0_1** pLocal2 = (Object_1414F94A0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141515D50(pArg2);
    void* pLocal4 = sub_00000001414B2290(*pLocal2);
    void* pLocal5 = sub_00000001414CD7C0(pArg1);
    sub_0000000141508670(pLocal5, pLocal4, pLocal3);
    sub_00000001414CDB70(pArg1, *pLocal2, *pLocal2);
    Object_1414F94A0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
