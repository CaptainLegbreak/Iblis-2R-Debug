// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198BC70;
struct Object_14198BC70_1;
struct Object_14198BC70_1
{
    char _unk0x00[0x88];
};
struct Object_14198BC70
{
    char _unk0x00[0x88];
};

void* sub_000000014198BC30(void*);   // 0x000000014198BC30
void* sub_000000014198E550(void*, void*);   // 0x000000014198E550
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014198BC70
void* sub_000000014198BC70(Object_14198BC70* pArg1, Object_14198BC70* pArg2, Object_14198BC70_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        sub_000000014198E550(pArg3, sub_000000014198BC30(pArg2));
    }
    return pArg3;
}
