// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F4200;
struct Object_1435F54C0;
struct Object_1435F4200
{
    void* _unk0x00[2];
};
struct Object_1435F54C0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0
int sub_00000001436177A0(void*, void*, int, void*);   // 0x00000001436177A0

// 0x00000001435F4200
int sub_00000001435F4200(Object_1435F54C0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    Object_1435F4200 tLocal1;
    sub_00000001435F54C0(&tLocal1, pArg1);
    if (sub_00000001435FCC30(&tLocal1))
        sub_00000001435FD2B0(&tLocal1);
    void* pLocal2 = &pArg1->n58;
    int nLocal3 = sub_00000001436177A0(pLocal2, pArg2, nArg3, pArg4);
    sub_00000001435FB9E0(&tLocal1);
    return nLocal3;
}
