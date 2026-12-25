// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140892770;
struct sub_00000001415F2B80_Object;
struct Object_140892770
{
    char _unk0x00[0x580];
    unsigned char n580;                     // 0x580
    char _unk0x581[0x27];
    unsigned char n5A8;                     // 0x5A8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001415B6E90(void*, void*, unsigned char);   // 0x00000001415B6E90
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014088CFE0
void sub_000000014088CFE0(Object_140892770* pArg1)
{
    sub_0000000140892770(pArg1, 0);
    if (!sub_00000001403975D0(&pArg1->n580))
    {
        void* pLocal1 = &pArg1->n5A8;
        sub_00000001415B6E90(pLocal1, sub_000000014033DC20(&pArg1->n580), 0);
    }
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
