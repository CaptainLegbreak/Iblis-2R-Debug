// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CB090;
struct Object_1415CB090
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415C16F0(void*, void*);   // 0x00000001415C16F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001415C4A00(void*);   // 0x00000001415C4A00
void sub_00000001415C4F50(void*, void*, void*);   // 0x00000001415C4F50

// 0x00000001415CB090
void sub_00000001415CB090(Object_1415CB090* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001415C4A00(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)64, pLocal1);
    sub_00000001415C16F0(pLocal2, pArg2);
    sub_00000001415C4F50(pArg1, pLocal1, pArg1->p08);
}
