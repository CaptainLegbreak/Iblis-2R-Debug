// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143E02DF0;
struct Object_143E02DF0
{
    char _unk0x00[0x70];
};

bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_0000000143E01ED0(void*, void*, void*, void*);   // 0x0000000143E01ED0
void* sub_00000001454C3820(void*);   // 0x00000001454C3820
void sub_00000001454C3870(void*);   // 0x00000001454C3870

// 0x0000000143E02DF0
void sub_0000000143E02DF0(void** pArg1, Object_143CC2F30* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30(pArg2))
    {
        void* pLocal1 = *pArg1;
        Object_143E02DF0 tLocal2;
        sub_00000001454C3820(&tLocal2);
        void* pLocal3 = sub_0000000143CC3240((Object_143CC3240*)pArg2);
        sub_0000000143E01ED0(pLocal1, pLocal3, (void*)"[INTERNAL] FriendInfo - RPC error", &tLocal2);
        sub_00000001454C3870(&tLocal2);
        return;
    }
    void* pLocal4 = *pArg1;
    sub_0000000143E01ED0(pLocal4, nullptr, nullptr, pArg3);
}
