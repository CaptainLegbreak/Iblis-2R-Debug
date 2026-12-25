// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_1452340D0;
struct Object_1452340D0
{
    char _unk0x00[0x10];
};
struct Object_140A26150
{
    char _unk0x00[0x90];
};

void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_00000001451DA380(void*);   // 0x00000001451DA380
void sub_0000000145311490(void*, void*, void*);   // 0x0000000145311490
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452340D0
void* sub_00000001452340D0(void* pArg1)
{
    Object_1452340D0 tLocal1;
    sub_00000001451DA380(&tLocal1);
    Object_140A26150 tLocal2;
    sub_0000000140A18E40(&tLocal2, 16, 1);
    sub_0000000145311490(&tLocal2, &tLocal1, (void*)16);
    sub_0000000140A26150(&tLocal2, pArg1);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal2));
    return pArg1;
}
