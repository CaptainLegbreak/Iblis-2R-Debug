// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B8800;
struct Object_1414B8800_1;
struct Object_1414B8800_1
{
    void* p00;                              // 0x00
    Object_1414B8800* p08;                  // 0x08
};
struct Object_1414B8800
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001412B1E30(void*, void*);   // 0x00000001412B1E30
void sub_00000001412C7AD0(void*);   // 0x00000001412C7AD0
void* sub_00000001414A8D70(void*);   // 0x00000001414A8D70
void* sub_00000001414C0FF0(void*);   // 0x00000001414C0FF0
void sub_00000001414D9A10(void*, void*);   // 0x00000001414D9A10
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001414B8800
void* sub_00000001414B8800(void* pArg1)
{
    void* pLocal1 = operator new(832);
    Object_1414B8800* pLocal2 = pLocal1 ? (Object_1414B8800*)sub_00000001414A8D70(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1414B8800_1 tLocal4;
    sub_00000001414C0FF0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001414D9A10(&tLocal4, pLocal3);
    sub_00000001412B1E30(pArg1, &tLocal4);
    sub_00000001412C7AD0(&tLocal4);
    return pArg1;
}
