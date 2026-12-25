// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B88D0;
struct Object_1414B88D0_1;
struct Object_1414B88D0_1
{
    void* p00;                              // 0x00
    Object_1414B88D0* p08;                  // 0x08
};
struct Object_1414B88D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001412B1EA0(void*, void*);   // 0x00000001412B1EA0
void sub_00000001412C7B10(void*);   // 0x00000001412C7B10
void* sub_00000001414A8DF0(void*);   // 0x00000001414A8DF0
void* sub_00000001414C1030(void*);   // 0x00000001414C1030
void sub_00000001414D9A20(void*, void*);   // 0x00000001414D9A20
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001414B88D0
void* sub_00000001414B88D0(void* pArg1)
{
    void* pLocal1 = operator new(0x910);
    Object_1414B88D0* pLocal2 = pLocal1 ? (Object_1414B88D0*)sub_00000001414A8DF0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1414B88D0_1 tLocal4;
    sub_00000001414C1030(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001414D9A20(&tLocal4, pLocal3);
    sub_00000001412B1EA0(pArg1, &tLocal4);
    sub_00000001412C7B10(&tLocal4);
    return pArg1;
}
