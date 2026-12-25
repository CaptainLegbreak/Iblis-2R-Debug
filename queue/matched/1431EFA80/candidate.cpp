// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EFA80;
struct Object_1431EFA80_1;
struct Object_1431EFA80_1
{
    void* p00;                              // 0x00
    Object_1431EFA80* p08;                  // 0x08
};
struct Object_1431EFA80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142C8AEC0(void*, void*);   // 0x0000000142C8AEC0
void* sub_0000000142C8AF70(void*);   // 0x0000000142C8AF70
void sub_0000000142C9CF60(void*);   // 0x0000000142C9CF60
void* sub_00000001431ED600(void*);   // 0x00000001431ED600
void sub_00000001431F7470(void*, void*);   // 0x00000001431F7470
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001431EFA80
void* sub_00000001431EFA80(void* pArg1)
{
    void* pLocal1 = operator new(1016);
    Object_1431EFA80* pLocal2 = pLocal1 ? (Object_1431EFA80*)sub_00000001431ED600(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1431EFA80_1 tLocal4;
    sub_0000000142C8AF70(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001431F7470(&tLocal4, pLocal3);
    sub_0000000142C8AEC0(pArg1, &tLocal4);
    sub_0000000142C9CF60(&tLocal4);
    return pArg1;
}
