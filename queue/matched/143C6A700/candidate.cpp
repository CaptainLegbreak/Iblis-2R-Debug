// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6A700;
struct Object_143C6A700_1;
struct Object_143C6A700_1
{
    char _unk0x00[0x60];
};
struct Object_143C6A700
{
    char _unk0x00[0x50];
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void sub_00000001415A0760(void*);   // 0x00000001415A0760
void sub_0000000141985270(void*, void*);   // 0x0000000141985270
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143C6A7D0(void*, void*);   // 0x0000000143C6A7D0
void* sub_0000000143C6A840(void*, void*);   // 0x0000000143C6A840

// 0x0000000143C6A700
void* sub_0000000143C6A700(void* pArg1, void* pArg2)
{
    Object_143C6A700 tLocal1;
    sub_0000000143C6A7D0(&tLocal1, sub_00000001403BE2C0(pArg2));
    Object_143C6A700_1 tLocal2;
    void* pLocal3 = sub_0000000143C6A840(&tLocal2, &tLocal1);
    sub_0000000141985270(pLocal3, pArg1);
    sub_00000001415A0760(&tLocal2);
    sub_00000001415A0560(&tLocal1);
    return pArg1;
}
