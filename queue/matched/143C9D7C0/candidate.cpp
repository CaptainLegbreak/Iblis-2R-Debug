// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C9D7C0;
struct Object_143C9D7C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void* sub_0000000143C95E10(void*);   // 0x0000000143C95E10
void sub_0000000143C9BB70(void*, int, int, void*);   // 0x0000000143C9BB70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143C9E9A0(void*);   // 0x0000000143C9E9A0

// 0x0000000143C9D7C0
void sub_0000000143C9D7C0(Object_143C9D7C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000143C9E9A0(&pArg1->n08);
    void* pLocal2 = sub_0000000143C95E10(pArg4);
    int nLocal3 = *(int*)sub_0000000140DA8190(pArg3);
    int nLocal4 = *(int*)sub_0000000140DA8190(pArg2);
    sub_0000000143C9BB70(pLocal1, nLocal4, nLocal3, pLocal2);
}
