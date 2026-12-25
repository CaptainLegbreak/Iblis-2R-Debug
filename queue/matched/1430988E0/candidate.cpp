// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430988E0;
struct Object_1430988E0
{
    void* _unk0x00[6];
};

void* sub_0000000143098830(void*, void*, void*);   // 0x0000000143098830
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143099330(void*, int);   // 0x0000000143099330
void* sub_0000000143099970(void*, void*);   // 0x0000000143099970

// 0x00000001430988E0
void* sub_00000001430988E0(void* pArg1, void* pArg2, int nArg3)
{
    Object_1430988E0 tLocal1;
    Object_1430988E0* pLocal2 = &tLocal1;
    int nLocal3;
    sub_0000000143098830(pArg1, pArg2, sub_0000000143099330(pLocal2, *(int*)sub_0000000143099970(&nLocal3, &nArg3)));
    return pArg2;
}
