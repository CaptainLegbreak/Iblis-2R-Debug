// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14505E5A0;
struct Object_14509E9A0;
struct Object_14509E9A0_1;
struct Object_14509E9A0_1
{
    void* p00;                              // 0x00
    Object_14509E9A0* p08;                  // 0x08
};
struct Object_14509E9A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014505E5A0(Object_14505E5A0*, void*, void*, void*, void*);   // 0x000000014505E5A0
void* sub_000000014509C690(void*);   // 0x000000014509C690
void* sub_00000001450C8800(void*, void*);   // 0x00000001450C8800
void* sub_00000001450C8900(void*);   // 0x00000001450C8900
void sub_00000001450CE630(void*);   // 0x00000001450CE630
void sub_0000000145124CA0(void*, void*);   // 0x0000000145124CA0

// 0x000000014509E9A0
void* sub_000000014509E9A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_14505E5A0* pLocal1 = (Object_14505E5A0*)operator new(488);
    Object_14509E9A0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014509C690(pArg5);
        void* pLocal4 = sub_0000000140381610(pArg4);
        void* pLocal5 = sub_00000001403BE2C0(pArg3);
        void* pLocal6 = sub_00000001403BE2C0(pArg2);
        pLocal2 = (Object_14509E9A0*)sub_000000014505E5A0(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14509E9A0* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_14509E9A0_1 tLocal9;
    sub_00000001450C8900(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_0000000145124CA0(&tLocal9, pLocal8);
    sub_00000001450C8800(pArg1, &tLocal9);
    sub_00000001450CE630(&tLocal9);
    return pArg1;
}
