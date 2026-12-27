// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419759D0;
struct Object_1419759D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
bool bcTryWaitForConditionVariable(void*, void*, void*);   // 0x0000000143796920
// iblis: differs its result is read at the size this caller uses

// 0x00000001419759D0
void sub_00000001419759D0(Object_1419759D0* pArg1)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n08);
    void* pLocal2 = sub_00000001403622E0((void*)10);
    bcTryWaitForConditionVariable(&pArg1->n00, &pArg1->n08, pLocal2);
    sub_0000000140A26BD0(&pLocal1);
}
