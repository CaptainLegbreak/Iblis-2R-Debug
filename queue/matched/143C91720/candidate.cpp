// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C91720;
struct Object_143C91720
{
    char _unk0x00[0x80];
};

void sub_0000000141691E30(void*);   // 0x0000000141691E30
void sub_0000000141693A50(void*, void*);   // 0x0000000141693A50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143C96C70(void*);   // 0x0000000143C96C70
void* sub_0000000143C98A50(void*, void*);   // 0x0000000143C98A50

// 0x0000000143C91720
void* sub_0000000143C91720(void* pArg1, void* pArg2)
{
    Object_143C91720 tLocal1;
    void* pLocal2 = sub_0000000143C98A50(&tLocal1, sub_0000000143C96C70(pArg2));
    sub_0000000141693A50(pLocal2, pArg1);
    sub_0000000141691E30(&tLocal1);
    return pArg1;
}
