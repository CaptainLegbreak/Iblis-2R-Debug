// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F1A30;
struct Object_1415F1A30
{
    void* p00;                              // 0x00
    char _unk0x08[0x178];
    unsigned char n180;                     // 0x180
};

extern char g_0000000145C73450[];   // 0x0000000145C73450
void sub_0000000140356B90(void*);   // 0x0000000140356B90
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014038FF10(void*);   // 0x000000014038FF10
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
void sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// iblis: differs its result is read at the size this caller uses

// 0x00000001415F1A30
void sub_00000001415F1A30(Object_1415F1A30* pArg1)
{
    pArg1->p00 = g_0000000145C73450;
    if (sub_000000014038FF10(pArg1))
        sub_0000000140513140(sub_0000000140512880());
    sub_0000000140356B90(&pArg1->n180);
    sub_00000001415B5CC0(pArg1);
}
