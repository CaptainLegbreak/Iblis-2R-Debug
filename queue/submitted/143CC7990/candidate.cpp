// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC7990;
struct Object_143CC7990_1;
struct Object_143CC7990_1
{
    void* _unk0x00[6];
};
struct Object_143CC7990
{
    char _unk0x00[0x2F048];
    unsigned char n2F048;                   // 0x2F048
};

void sub_0000000143CC7870(void*, void*);   // 0x0000000143CC7870
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CCE490(void*, void*);   // 0x0000000143CCE490
void* sub_0000000143CD3D20(void*, void*);   // 0x0000000143CD3D20

// 0x0000000143CC7990
void sub_0000000143CC7990(Object_143CC7990* pArg1)
{
    if (!pArg1->n2F048)
    {
        pArg1->n2F048 = 1;
        Object_143CC7990_1 tLocal1;
        Object_143CC7990_1* pLocal2 = &tLocal1;
        void* pLocal3;
        sub_0000000143CC7870(pArg1, sub_0000000143CCE490(pLocal2, *(void**)sub_0000000143CD3D20(&pLocal3, pArg1)));
    }
}
