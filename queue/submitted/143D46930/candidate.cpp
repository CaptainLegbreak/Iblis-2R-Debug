// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D46930;
struct Object_143D46930_1;
struct Object_143D46930_1
{
    void* _unk0x00[2];
};
struct Object_143D46930
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001404C7130(void*);   // 0x00000001404C7130
int sub_0000000143D33190(void*, void*, void*);   // 0x0000000143D33190
void* sub_0000000143D38AE0(void*);   // 0x0000000143D38AE0
void* sub_0000000143D47D10(void*);   // 0x0000000143D47D10

// 0x0000000143D46930
int sub_0000000143D46930(Object_143D46930* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143D47D10(&pArg1->n08);
    void* pLocal2 = *(void**)sub_00000001404C7130(pArg3);
    Object_143D46930_1 tLocal3;
    Object_143D46930_1* pLocal4 = &tLocal3;
    void* pLocal5 = Handle_141293D00(pLocal4, sub_0000000143D38AE0(pArg2));
    return sub_0000000143D33190(pLocal1, pLocal5, pLocal2);
}
