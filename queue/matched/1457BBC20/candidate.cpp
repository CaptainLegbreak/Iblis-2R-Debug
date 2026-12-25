// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BBC20;
struct Object_1457BBC20_1;
struct Object_1457BBC20_1
{
    void* p00;                              // 0x00
    Object_1457BBC20* p08;                  // 0x08
};
struct Object_1457BBC20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014577D3F0(void*);   // 0x000000014577D3F0
void* sub_00000001457B8960(void*, void*, void*, void*, void*, void*);   // 0x00000001457B8960
void* sub_00000001457BB960(void*);   // 0x00000001457BB960
void* sub_00000001457BB970(void*);   // 0x00000001457BB970
void* sub_00000001457BB980(void*);   // 0x00000001457BB980
void* sub_00000001457BD200(void*, void*);   // 0x00000001457BD200
void* sub_00000001457BD270(void*);   // 0x00000001457BD270
void sub_00000001457BE060(void*);   // 0x00000001457BE060
void sub_00000001457C1D60(void*, void*);   // 0x00000001457C1D60

// 0x00000001457BBC20
void* sub_00000001457BBC20(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = operator new(296);
    Object_1457BBC20* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001457BB960(pArg6);
        void* pLocal4 = sub_00000001457BB970(pArg5);
        void* pLocal5 = sub_00000001457BB980(pArg4);
        void* pLocal6 = sub_0000000140381610(pArg3);
        void* pLocal7 = sub_000000014577D3F0(pArg2);
        pLocal2 = (Object_1457BBC20*)sub_00000001457B8960(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457BBC20* pLocal8 = pLocal2;
    void* pLocal9 = &pLocal8->n10;
    Object_1457BBC20_1 tLocal10;
    sub_00000001457BD270(&tLocal10);
    tLocal10.p00 = pLocal9;
    tLocal10.p08 = pLocal8;
    sub_00000001457C1D60(&tLocal10, pLocal9);
    sub_00000001457BD200(pArg1, &tLocal10);
    sub_00000001457BE060(&tLocal10);
    return pArg1;
}
