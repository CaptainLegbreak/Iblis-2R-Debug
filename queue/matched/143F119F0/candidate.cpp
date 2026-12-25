// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F119F0;
struct Object_143F119F0_1;
struct Object_143F119F0_1
{
    char _unk0x00[0x8];
};
struct Object_143F119F0
{
    void* _unk0x00[2];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x178];
    Object_143F119F0_1 t178;                // 0x178
};

void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F11CF0(void*);   // 0x0000000143F11CF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F119F0
void sub_0000000143F119F0(sub_00000001415F2B80_Object* pArg1)
{
    Object_143F119F0 tLocal1;
    pArg1->t178 = *(Object_143F119F0_1*)sub_0000000140728570(pArg1, &tLocal1);
    sub_0000000143F11CF0(pArg1);
    sub_00000001415B01F0(pArg1);
}
