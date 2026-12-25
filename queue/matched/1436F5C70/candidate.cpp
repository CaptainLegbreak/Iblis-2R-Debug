// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F5C70;
struct Object_1436F5C70
{
    char _unk0x00[0xBB];
    unsigned char nBB;                      // 0xBB
};

void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
extern "C" __declspec(dllimport) int IsIconic(void*);

// 0x00000001436F5C70
void sub_00000001436F5C70(void* pArg1, int nArg2, int nArg3)
{
    if (((Object_1436F5C70*)sub_00000001436F34F0(sub_00000001436FE890(pArg1)))->nBB)
        return;
    if (!IsIconic(pArg1))
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 4, (void*)(long long)nArg2, (void*)(long long)nArg3, nullptr, nullptr);
}
