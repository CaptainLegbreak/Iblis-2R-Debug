// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DFE20;
struct Object_1403DFE20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403CE0F0(void*, void*);   // 0x00000001403CE0F0
void* sub_00000001403D4740(void*, unsigned char);   // 0x00000001403D4740
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403DE4E0(void*, int);   // 0x00000001403DE4E0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001403E2010(void*);   // 0x00000001403E2010
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403DFE20
bool sub_00000001403DFE20(Object_1403DFE20* pArg1)
{
    sub_00000001403DE4E0(pArg1, 4);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140335550((void*)16, sub_00000001403CE0F0(pLocal1, (void*)1));
    sub_00000001403D4740(pLocal2, 1);
    return sub_00000001403E2010(pArg1);
}
