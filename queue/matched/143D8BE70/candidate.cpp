// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D8BE70;
struct Object_143D8BE70
{
    char _unk0x00[0x20];
};

void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
bool sub_000000014498DCB0(void*, void*);   // 0x000000014498DCB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143D8BE70
bool sub_0000000143D8BE70(void** pArg1, void* pArg2)
{
    Object_143D8BE70 tLocal1;
    sub_0000000144B4B120(&tLocal1);
    sub_0000000143CA1230(&tLocal1, (int)pArg2);
    void* pLocal2 = sub_0000000143D91F90(*pArg1);
    bool bLocal3 = sub_000000014498DCB0(pLocal2, &tLocal1);
    sub_0000000144B4B170(&tLocal1);
    return bLocal3;
}
