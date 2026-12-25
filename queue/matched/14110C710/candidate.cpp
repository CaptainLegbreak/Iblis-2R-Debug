// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141105400;
struct Object_141105400_1;
struct Object_14110C710;
struct Object_14110C710
{
    char _unk0x00[0xD0];
};

void sub_00000001410932D0(void*);   // 0x00000001410932D0
void* sub_00000001410F14F0(void*);   // 0x00000001410F14F0
void* sub_0000000141105400(Object_141105400*, Object_141105400_1*);   // 0x0000000141105400
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141131960(void*, void*);   // 0x0000000141131960
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014110C710
void* sub_000000014110C710(void* pArg1, void* pArg2)
{
    Object_14110C710 tLocal1;
    void* pLocal2 = sub_0000000141105400((Object_141105400*)(&tLocal1), (Object_141105400_1*)sub_00000001410F14F0(pArg2));
    sub_0000000141131960(pLocal2, pArg1);
    sub_00000001410932D0(&tLocal1);
    return pArg1;
}
