// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DBA70;
struct Object_1432DBA70_1;
struct Object_1432DBA70_2;
struct Object_1432DBA70_3;
struct Object_1432DBA70_3
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1432DBA70_2
{
    void* _unk0x00[4];
};
struct Object_1432DBA70_1
{
    void* _unk0x00[3];
};
struct Object_1432DBA70
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                     // 0x1C8
};

bool sub_00000001432CAFB0(void*, void*);   // 0x00000001432CAFB0
void* sub_00000001432CB1E0(void*);   // 0x00000001432CB1E0
void* sub_00000001432CB250(void*);   // 0x00000001432CB250
// iblis: differs its result is used here
void* sub_00000001432CC7A0(void*, void*);   // 0x00000001432CC7A0
// iblis: differs its result is used here
void* sub_00000001432CCC90(void*, void*);   // 0x00000001432CCC90
// iblis: differs its result is used here

// 0x00000001432DBA70
void sub_00000001432DBA70(void* pArg1, Object_1432DBA70* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = &pArg2->n1C8;
    Object_1432DBA70_1 tLocal3;
    sub_00000001432CC7A0(pLocal2, &tLocal3);
    Object_1432DBA70_2 tLocal4;
    sub_00000001432CCC90(pLocal2, &tLocal4);
    for (; sub_00000001432CAFB0(&tLocal3, &tLocal4); sub_00000001432CB250(&tLocal3))
    {
        Object_1432DBA70_3* pLocal5 = *(Object_1432DBA70_3**)sub_00000001432CB1E0(&tLocal3);
        pLocal5->p28 = pLocal1;
    }
}
