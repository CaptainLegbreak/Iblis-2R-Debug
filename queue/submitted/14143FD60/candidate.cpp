// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143FD60;
struct Object_14143FD60_1;
struct Object_14143FD60_1
{
    void* _unk0x00[2];
};
struct Object_14143FD60
{
    char _unk0x00[0xC];
};

bool sub_000000014143FBC0(void*);   // 0x000000014143FBC0
void* sub_000000014143FC70(void*, void*);   // 0x000000014143FC70

// 0x000000014143FD60
void* sub_000000014143FD60(Object_14143FD60* pArg1, Object_14143FD60* pArg2)
{
    Object_14143FD60* pLocal1;
    if (sub_000000014143FBC0(pArg2))
    {
        Object_14143FD60 tLocal2;
        Object_14143FD60_1 tLocal3;
        tLocal2 = *(Object_14143FD60*)sub_000000014143FC70(&tLocal3, pArg2);
        pLocal1 = &tLocal2;
    }
    else
    {
        Object_14143FD60 tLocal4;
        tLocal4 = *pArg2;
        pLocal1 = &tLocal4;
    }
    *pArg1 = *pLocal1;
    return pArg1;
}
