// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367D640;
struct Object_14367D640
{
    char _unk0x00[0xE48];
    void** pE48;                            // 0xE48
};

void sub_000000014367D610(void*);   // 0x000000014367D610
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014367E330(void*, void*, unsigned char);   // 0x000000014367E330
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014367D640
void sub_000000014367D640(Object_14367D640* pArg1)
{
    void** pLocal1 = pArg1->pE48;
    if (pLocal1 && *pLocal1)
    {
        sub_000000014367E330(pArg1, nullptr, 0);
        return;
    }
    sub_000000014367D610(pArg1);
}
