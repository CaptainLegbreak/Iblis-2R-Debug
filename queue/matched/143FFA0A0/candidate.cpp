// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFA0A0;
struct Object_143FFA0A0
{
    void* _unk0x00[2];
};

int sub_000000014041E4B0(void*);   // 0x000000014041E4B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* GetRect(void*, void*);   // 0x00000001415B0990
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FFA0A0
bool sub_0000000143FFA0A0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014069DE00(pArg2);
    Object_143FFA0A0 tLocal2;
    return sub_000000014041E4B0(GetRect(pLocal1, &tLocal2)) < nArg3;
}
