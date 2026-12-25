// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414A1360;
struct Object_1414A1360_1;
struct Object_1414A1360_2;
struct Object_1414A1360_3;
struct Object_1414A1360_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1414A1360_2
{
    void* _unk0x00[3];
};
struct Object_1414A1360_1
{
    void* _unk0x00[3];
};
struct Object_1414A1360
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_000000014046CCD0(void*);   // 0x000000014046CCD0
void* sub_00000001414BEAD0(void*, void*);   // 0x00000001414BEAD0
bool sub_00000001414C4A30(void*, void*);   // 0x00000001414C4A30
void* sub_00000001414C6340(void*);   // 0x00000001414C6340
bool sub_00000001414CAC70(void*, ...);   // 0x00000001414CAC70
void* sub_00000001414D4D80(void*, void*);   // 0x00000001414D4D80
void* sub_00000001414D59F0(void*, void*, void*);   // 0x00000001414D59F0

// 0x00000001414A1360
void* sub_00000001414A1360(Object_1414A1360* pArg1, void** pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1;
    sub_000000014046CCD0(&pLocal1);
    void* pLocal2 = &pArg1->n80;
    Object_1414A1360_1 tLocal3;
    sub_00000001414D59F0(pLocal2, &tLocal3, pArg3);
    void* pLocal4 = &pArg1->n80;
    Object_1414A1360_2 tLocal5;
    if (sub_00000001414C4A30(&tLocal3, sub_00000001414D4D80(pLocal4, &tLocal5)))
        pLocal1 = ((Object_1414A1360_3*)sub_00000001414C6340(&tLocal3))->p10;
    else
    {
        void* pLocal6;
        (void)(!nArg4 || !sub_00000001414CAC70(sub_00000001414BEAD0(&pLocal6, pArg3)) || (__debugbreak(), 0));
    }
    *pArg2 = pLocal1;
    return pArg2;
}
