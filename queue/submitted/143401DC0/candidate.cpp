// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401DC0;
struct Object_143401DC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

unsigned short sub_0000000143401B80(void*, unsigned int);   // 0x0000000143401B80
// iblis: differs this caller does not show the class behind the pointer
char sub_0000000143402290(void*, unsigned short);   // 0x0000000143402290

// 0x0000000143401DC0
int sub_0000000143401DC0(Object_143401DC0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08;
    unsigned short nLocal3 = sub_0000000143401B80(pLocal2, nArg2);
    return sub_0000000143402290(pLocal1, nLocal3) ? 1 : 0;
}
