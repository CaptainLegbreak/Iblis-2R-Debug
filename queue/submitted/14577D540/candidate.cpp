// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14577D540;
struct Object_14577D540_1;
struct Object_14577D540_1
{
    void* p00;                              // 0x00
    Object_14577D540* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_14577D540
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014577CEA0(void*, void*);   // 0x000000014577CEA0
void* sub_000000014577D3F0(void*);   // 0x000000014577D3F0
void* sub_000000014577E210(void*, void*);   // 0x000000014577E210
void* sub_000000014577E280(void*);   // 0x000000014577E280
void sub_000000014577ED20(void*);   // 0x000000014577ED20
void sub_000000014577F7D0(void*, void*);   // 0x000000014577F7D0

// 0x000000014577D540
void* sub_000000014577D540(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(48);
    Object_14577D540* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014577D3F0(pArg2);
        pLocal2 = (Object_14577D540*)sub_000000014577CEA0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14577D540* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_14577D540_1 tLocal6;
    sub_000000014577E280(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_000000014577F7D0(&tLocal6, pLocal5);
    sub_000000014577E210(pArg1, &tLocal6);
    sub_000000014577ED20(&tLocal6);
    return pArg1;
}
