// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143002430;
struct Object_143002430_1;
struct Object_143002430_1
{
    char _unk0x00[0x368];
    unsigned char n368;                     // 0x368
};
struct Object_143002430
{
    void* _unk0x00[2];
};

void sub_0000000142C9CEA0(void*);   // 0x0000000142C9CEA0
void* sub_0000000142EB7EA0(void*, void*);   // 0x0000000142EB7EA0
void sub_00000001430024A0(void*, void*);   // 0x00000001430024A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001430057A0(void*, void*);   // 0x00000001430057A0

// 0x0000000143002430
void sub_0000000143002430(Object_143002430_1* pArg1, void* pArg2)
{
    Object_143002430 tLocal1;
    Object_143002430* pLocal2 = &tLocal1;
    sub_00000001430024A0(pArg1, sub_0000000142EB7EA0(pLocal2, pArg2));
    void* pLocal3 = &pArg1->n368;
    sub_00000001430057A0(pLocal3, pArg2);
    sub_0000000142C9CEA0(pArg2);
}
