// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406ED130;
struct Object_1406ED130_1;
struct Object_1406ED130_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1406ED130
{
    char _unk0x00[0x80];
};

void* sub_00000001406DD8B0(void*);   // 0x00000001406DD8B0
void* sub_00000001406E4040(void*, void*);   // 0x00000001406E4040
void sub_00000001406E5030(void*);   // 0x00000001406E5030
void* sub_00000001406E5320(void*, void*);   // 0x00000001406E5320
void* sub_00000001406E58E0(void*, void*);   // 0x00000001406E58E0
void* sub_00000001406EA430(void*);   // 0x00000001406EA430
void sub_00000001406EC9E0(void*);   // 0x00000001406EC9E0

// 0x00000001406ED130
void sub_00000001406ED130(Object_1406ED130_1* pArg1, void* pArg2)
{
    Object_1406ED130 tLocal1;
    sub_00000001406E4040(&tLocal1, sub_00000001406DD8B0(sub_00000001406EA430(&pArg1->n48)));
    void* pLocal2 = sub_00000001406DD8B0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001406E5320(sub_00000001406E58E0(pLocal3, pArg2), pLocal2);
    sub_00000001406EC9E0(&pArg1->n48);
    sub_00000001406E5030(&tLocal1);
}
