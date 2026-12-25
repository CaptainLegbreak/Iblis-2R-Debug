// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F86520;
struct Object_140F86520_1;
struct Object_140F86520_2;
struct Object_140F86520_3;
struct Object_140F86520_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F86520_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140F86520_1
{
    void* _unk0x00[2];
};
struct Object_140F86520
{
    void* _unk0x00[2];
};

void sub_0000000140F7AE60(void*, void*);   // 0x0000000140F7AE60
// iblis: differs its result is read at the size this caller uses
void* sub_0000000140F7F760(void*, void*);   // 0x0000000140F7F760
void sub_0000000140F81860(void*);   // 0x0000000140F81860
void sub_0000000140F820E0(void*);   // 0x0000000140F820E0
void* sub_0000000140F87850(void*, void*);   // 0x0000000140F87850
void* sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
// iblis: differs its result is used here

// 0x0000000140F86520
void sub_0000000140F86520(Object_140F86520_3* pArg1, Object_140F86520_2* pArg2)
{
    Object_140F86520 tLocal1;
    Object_140F86520_1 tLocal2;
    sub_0000000140F7AE60(&pArg2->n18, sub_0000000140F7F760(&tLocal2, sub_0000000140F87850(pArg1, &tLocal1)));
    sub_0000000140F81860(&tLocal2);
    sub_0000000140F820E0(&tLocal1);
    pArg1->p10 = sub_0000000143C5C7F0(pArg2);
}
