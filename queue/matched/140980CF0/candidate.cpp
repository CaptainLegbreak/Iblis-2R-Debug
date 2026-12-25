// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140980CF0;
struct Object_14098C480;
struct Object_140980CF0
{
    char _unk0x00[0xC0];
};

bool sub_0000000140975F80(void*, void*);   // 0x0000000140975F80
void* sub_000000014098BFC0(void*);   // 0x000000014098BFC0
void* sub_000000014098C480(Object_14098C480**);   // 0x000000014098C480

// 0x0000000140980CF0
void* sub_0000000140980CF0(void* pArg1, void* pArg2, Object_140980CF0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140975F80(&pArg1, &pArg2); ++pArg3, sub_000000014098C480((Object_14098C480**)(&pArg1)))
    {
        *pArg3 = *(Object_140980CF0*)sub_000000014098BFC0(&pArg1);
    }
    return pArg3;
}
