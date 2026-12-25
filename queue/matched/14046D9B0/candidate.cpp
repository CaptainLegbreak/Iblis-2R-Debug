// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046D9B0;
struct Object_14046D9B0
{
    char _unk0x00[0x20];
};

void* sub_000000014046D5E0(void*);   // 0x000000014046D5E0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014046D650(void*);   // 0x000000014046D650
bool sub_000000014046D6B0(void*, void*);   // 0x000000014046D6B0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014046D9B0
bool sub_000000014046D9B0(void* pArg1)
{
    Object_14046D9B0 tLocal1;
    sub_000000014046D5E0(&tLocal1);
    bool bLocal2 = sub_000000014046D6B0(&tLocal1, pArg1);
    sub_000000014046D650(&tLocal1);
    return bLocal2;
}
