// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1435A33C0)(void*, void*, void*, void*, int, void*, void*, void*);
struct Object_1435A33C0;
struct Object_1435A33C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Fn_1435A33C0 p10;                       // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
};

extern int g_00000001482257A0;   // 0x00000001482257A0
void* sub_0000000143594640(void*);   // 0x0000000143594640
void sub_00000001435963D0(void*, int);   // 0x00000001435963D0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001435A19C0(void*);   // 0x00000001435A19C0
bool sub_00000001435A34F0(void*, void*, int);   // 0x00000001435A34F0
void sub_00000001435A3530(void*, int);   // 0x00000001435A3530

// 0x00000001435A33C0
void sub_00000001435A33C0(Object_1435A33C0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_00000001435A19C0(pArg3);
    bool bLocal2 = pArg1->p10(pArg1->p28, pArg1->p08, pArg2, sub_0000000143594640(pArg3), nLocal1, (void*)sub_00000001435A34F0, (void*)sub_00000001435A3530, pArg3);
    if (!bLocal2)
        sub_00000001435963D0(pArg3, g_00000001482257A0);
}
