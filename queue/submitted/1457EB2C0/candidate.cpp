// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457EB2C0;
struct Object_1457EB2C0_1;
struct Object_1457EB2C0_1
{
    void* _unk0x00[7];
};
struct Object_1457EB2C0
{
    void* _unk0x00[7];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001457EAE50(void*, void*, void*, void*);   // 0x00000001457EAE50
void* sub_00000001457F00E0(void*, void*, void*);   // 0x00000001457F00E0

// 0x00000001457EB2C0
void* sub_00000001457EB2C0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1457EB2C0 tLocal1;
    unsigned char nLocal2;
    sub_000000014337AD40(&tLocal1, (void*)L"MacAddress", sub_000000014337AD30(&nLocal2));
    Buffer tLocal3;
    void* pLocal4 = sub_00000001457EAE50(pArg1, &tLocal3, pArg3, &tLocal1);
    Object_1457EB2C0_1 tLocal5;
    unsigned char nLocal6;
    sub_000000014337AD40(&tLocal5, (void*)L"GUID", sub_000000014337AD30(&nLocal6));
    Buffer tLocal7;
    void* pLocal8 = sub_00000001457EAE50(pArg1, &tLocal7, pArg3, &tLocal5);
    sub_00000001457F00E0(pArg2, pLocal8, pLocal4);
    FreeBuffer(tLocal7);
    sub_000000014337E900(&tLocal5);
    FreeBuffer(tLocal3);
    sub_000000014337E900(&tLocal1);
    return pArg2;
}
