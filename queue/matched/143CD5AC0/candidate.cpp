// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD5AC0;
struct Object_143CD5AC0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x5F];
    unsigned char nE0;                      // 0xE0
};

void* sub_0000000140D0B160(void*);   // 0x0000000140D0B160
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140FB0180(void*);   // 0x0000000140FB0180
void* sub_0000000143CD4AE0(void*);   // 0x0000000143CD4AE0

// 0x0000000143CD5AC0
void* sub_0000000143CD5AC0(Object_143CD5AC0* pArg1)
{
    sub_0000000143CD4AE0(&pArg1->n30);
    sub_0000000140D0B160(&pArg1->n80);
    sub_0000000140FB0180(&pArg1->nE0);
    return pArg1;
}
