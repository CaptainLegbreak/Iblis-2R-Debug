// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CA2E0;
struct Object_1406CA2E0_1;
struct Object_1406CA2E0_2;
struct Object_1406CA2E0_3;
struct Object_1406CA2E0_4;
struct Object_1406CA2E0_5;
struct Object_1406CA2E0_5
{
    void* _unk0x00[2];
};
struct Object_1406CA2E0_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
};
struct Object_1406CA2E0_3
{
    void* _unk0x00[4];
};
struct Object_1406CA2E0_2
{
    void* _unk0x00[2];
};
struct Object_1406CA2E0_1
{
    void* _unk0x00[3];
};
struct Object_1406CA2E0
{
    void* _unk0x00[2];
};

extern char g_0000000149E8B240[];   // 0x0000000149E8B240
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void* sub_00000001406D9200(void*, void*);   // 0x00000001406D9200
void* sub_00000001406D9450(void*, void*);   // 0x00000001406D9450
void* sub_00000001406DDAC0(void*, void*);   // 0x00000001406DDAC0
void* sub_00000001406DDB10(void*, void*);   // 0x00000001406DDB10
void* sub_00000001406EAA30(void*);   // 0x00000001406EAA30
void* sub_00000001406EB970(void*);   // 0x00000001406EB970
void* sub_00000001415662E0(void*, int, unsigned char);   // 0x00000001415662E0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001406CA2E0
void sub_00000001406CA2E0()
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1406CA2E0 tLocal2;
    void* pLocal3 = sub_00000001406DDAC0(pLocal1, &tLocal2);
    Object_1406CA2E0_1 tLocal4;
    sub_00000001406D9200(pLocal3, &tLocal4);
    Object_1406CA2E0_2 tLocal5;
    void* pLocal6 = sub_00000001406DDB10(pLocal1, &tLocal5);
    Object_1406CA2E0_3 tLocal7;
    sub_00000001406D9450(pLocal6, &tLocal7);
    void* pLocal8 = g_0000000149E8B240;
    Object_1406CA2E0_4* pLocal9 = (Object_1406CA2E0_4*)sub_00000001406EAA30(pLocal8);
    for (Object_1406CA2E0_4* pLocal10 = (Object_1406CA2E0_4*)sub_00000001406EB970(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_1406CA2E0_4* pLocal11 = pLocal9;
        Object_1406CA2E0_5 tLocal12;
        Handle_14068CC20(&pLocal11->n00, sub_00000001415662E0(&tLocal12, 2, 0));
        sub_000000014060C040(&tLocal12);
    }
}
