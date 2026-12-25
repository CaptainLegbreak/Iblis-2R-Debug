// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001457E1000(void*);   // 0x00000001457E1000
void sub_00000001457E1400(void*, unsigned char);   // 0x00000001457E1400
void sub_00000001457E1630(void*, unsigned char);   // 0x00000001457E1630

// 0x00000001457E1230
void sub_00000001457E1230()
{
    Buffer tLocal1;
    sub_00000001457E1630(&tLocal1, 0);
    Buffer tLocal2;
    sub_00000001457E1630(&tLocal2, 1);
    Buffer tLocal3;
    sub_00000001457E1400(&tLocal3, 0);
    Buffer tLocal4;
    sub_00000001457E1400(&tLocal4, 1);
    sub_00000001457E1000(&tLocal2);
    sub_00000001457E1000(&tLocal1);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
