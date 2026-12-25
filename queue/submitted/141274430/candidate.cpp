// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141274430;
struct Object_141274430
{
    void* _unk0x00[2];
};

void* sub_000000014119E2B0(void*, void*);   // 0x000000014119E2B0
void sub_00000001411BFE00(void*, void*);   // 0x00000001411BFE00
void* sub_00000001411D12D0(void*, void*);   // 0x00000001411D12D0
void* sub_00000001411D37B0(void*, void*);   // 0x00000001411D37B0
void* sub_00000001411D4140(void*, void*, void*, void*);   // 0x00000001411D4140
void sub_00000001412C7A80(void*);   // 0x00000001412C7A80

// 0x0000000141274430
void sub_0000000141274430(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001411BFE00(pArg1, pArg2);
    void* pLocal1;
    sub_00000001411D12D0(&pLocal1, pArg1);
    void* pLocal2;
    sub_00000001411D12D0(&pLocal2, pArg2);
    Object_141274430 tLocal3;
    void* pLocal4 = *(void**)sub_00000001411D37B0(&tLocal3, pArg3);
    void* pLocal5 = pLocal4;
    void* pLocal6 = pLocal5;
    void* pLocal7 = sub_000000014119E2B0(&pLocal2, &pLocal1);
    void* pLocal8 = pLocal2;
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal1;
    void* pLocal11 = pLocal10;
    sub_00000001411D4140(pLocal11, pLocal9, pLocal7, pLocal6);
    sub_00000001412C7A80(pArg1);
    sub_00000001412C7A80(pArg2);
}
