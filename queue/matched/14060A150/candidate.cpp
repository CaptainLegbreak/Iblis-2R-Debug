// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060A150;
struct Object_14060C200;
struct Object_14060C200_2;
struct Object_14060A150
{
    char _unk0x00[0x10];
};

bool sub_0000000140608620(void*, void*);   // 0x0000000140608620
void* sub_000000014060C200(Object_14060C200*, Object_14060C200_2*);   // 0x000000014060C200
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014060C610(void*);   // 0x000000014060C610
void* sub_000000014060C630(void*);   // 0x000000014060C630

// 0x000000014060A150
void* sub_000000014060A150(void* pArg1, void* pArg2, Object_14060A150* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140608620(&pArg1, &pArg2); ++pArg3, sub_000000014060C630(&pArg1))
    {
        sub_000000014060C200((Object_14060C200*)pArg3, (Object_14060C200_2*)sub_000000014060C610(&pArg1));
    }
    return pArg3;
}
