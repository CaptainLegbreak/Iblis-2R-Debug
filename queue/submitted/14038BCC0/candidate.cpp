// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038BCC0;
struct Object_14038BCC0_1;
struct Object_14038BCC0_1
{
    void* _unk0x00[2];
};
struct Object_14038BCC0
{
    void* _unk0x00[2];
};

bool sub_000000014037A410(void*, void*);   // 0x000000014037A410
void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014038BCC0
bool sub_000000014038BCC0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14038BCC0 tLocal1;
    Object_14038BCC0* pLocal2 = &tLocal1;
    void* pLocal3 = Handle_141293D00(pLocal2, pArg3);
    Object_14038BCC0_1 tLocal4;
    Object_14038BCC0_1* pLocal5 = &tLocal4;
    void* pLocal6 = Handle_141293D00(pLocal5, pArg2);
    return sub_000000014037A410(pLocal6, pLocal3);
}
