// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EE860;
struct Object_1431EE860_1;
struct Object_1431EE860_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1431EE860
{
    void* _unk0x00[2];
    void* p10;                              // 0x10
    void* _unk0x18[1];
};

void* sub_00000001431EE8D0(void*, void*, void*);   // 0x00000001431EE8D0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001431EEA50(void*, void*, void*);   // 0x00000001431EEA50
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431F40F0(void*);   // 0x00000001431F40F0

// 0x00000001431EE860
void* sub_00000001431EE860(void* pArg1, void* pArg2)
{
    Object_1431EE860 tLocal1;
    sub_00000001431EE8D0(pArg1, &tLocal1, pArg2);
    if (sub_00000001431EEA50(pArg1, tLocal1.p10, pArg2))
        return tLocal1.p10;
    return ((Object_1431EE860_1*)sub_00000001431F40F0(pArg1))->p08;
}
