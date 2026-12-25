// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B5080;
struct Object_1414B5080
{
    void* _unk0x00[2];
};

void* sub_00000001411F1F00(void*);   // 0x00000001411F1F00
void sub_00000001414AD0B0(void*, void*);   // 0x00000001414AD0B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001414BE1C0(void*, void*);   // 0x00000001414BE1C0

// 0x00000001414B5080
void sub_00000001414B5080(void* pArg1)
{
    Object_1414B5080 tLocal1;
    void* pLocal2 = sub_00000001414BE1C0(&tLocal1, pArg1);
    void* pLocal3 = sub_00000001411F1F00(pArg1);
    sub_00000001414AD0B0(pLocal2, pLocal3);
}
