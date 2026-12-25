// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F42A0;
struct Object_1435F42A0_1;
struct Object_1435F42A0_1
{
    void* _unk0x00[3];
};
struct Object_1435F42A0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, void*);   // 0x00000001435F54C0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0
int sub_0000000143617CD0(void*);   // 0x0000000143617CD0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435F42A0
int sub_00000001435F42A0(Object_1435F42A0* pArg1)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    Object_1435F42A0_1 tLocal1;
    sub_00000001435F54C0(&tLocal1, pArg1);
    if (sub_00000001435FCC30(&tLocal1))
        sub_00000001435FD2B0(&tLocal1);
    int nLocal2 = sub_0000000143617CD0(&pArg1->n58);
    sub_00000001435FB9E0(&tLocal1);
    return nLocal2;
}
