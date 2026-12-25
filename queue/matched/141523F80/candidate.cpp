// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141523F80;
struct Object_14152D180;
struct Object_14152D180_1;
struct Object_141523F80
{
    char _unk0x00[0x550];
};

void* sub_000000014151EF50(void*);   // 0x000000014151EF50
void* sub_000000014152B950(void*, void*);   // 0x000000014152B950
void sub_000000014152CF50(void*);   // 0x000000014152CF50
void* sub_000000014152D180(Object_14152D180*, Object_14152D180_1*);   // 0x000000014152D180
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141523F80
void sub_0000000141523F80(void* pArg1, void* pArg2)
{
    Object_141523F80 tLocal1;
    sub_000000014152B950(&tLocal1, sub_000000014151EF50(pArg1));
    sub_000000014152D180((Object_14152D180*)pArg1, (Object_14152D180_1*)sub_000000014151EF50(pArg2));
    sub_000000014152D180((Object_14152D180*)pArg2, (Object_14152D180_1*)sub_000000014151EF50(&tLocal1));
    sub_000000014152CF50(&tLocal1);
}
