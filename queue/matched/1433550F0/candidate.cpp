// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433550F0;
struct Object_1433550F0_1;
struct Object_1433550F0_2;
struct Object_1433550F0_3;
struct Object_1433550F0_4;
struct Object_1433550F0
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_1433550F0_1
{
    void* _unk0x00[3];
};
struct Object_1433550F0_2
{
    void* _unk0x00[4];
};
struct Object_1433550F0_3
{
    void* p00;                          // 0x00
};
struct Object_1433550F0_4
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

bool sub_00000001432CAFB0(void*, void*);   // 0x00000001432CAFB0
void* sub_00000001432CB1E0(void*);   // 0x00000001432CB1E0
void sub_00000001432CB250(void*);   // 0x00000001432CB250
void sub_00000001432CC7A0(void*, void*);   // 0x00000001432CC7A0
void sub_00000001432CCC90(void*, void*);   // 0x00000001432CCC90

// 0x00000001433550F0
void sub_00000001433550F0(void* pArg1, Object_1433550F0* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = &pArg2->n1C8;
    Object_1433550F0_1 tLocal3;
    sub_00000001432CC7A0(pLocal2, &tLocal3);
    Object_1433550F0_2 tLocal4;
    sub_00000001432CCC90(pLocal2, &tLocal4);
    for (; sub_00000001432CAFB0(&tLocal3, &tLocal4); sub_00000001432CB250(&tLocal3))
    {
        Object_1433550F0_4* pLocal5 = (Object_1433550F0_4*)((Object_1433550F0_3*)sub_00000001432CB1E0(&tLocal3))->p00;
        pLocal5->p38 = pLocal1;
    }
}
