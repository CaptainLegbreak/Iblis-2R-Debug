// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140940200;
struct Object_14094A300;
struct Object_140940200
{
    char _unk0x00[0x44];
};

bool sub_0000000140938D20(void*, void*);   // 0x0000000140938D20
void* sub_000000014094A050(void*);   // 0x000000014094A050
void* sub_000000014094A300(Object_14094A300**);   // 0x000000014094A300

// 0x0000000140940200
void* sub_0000000140940200(void* pArg1, void* pArg2, Object_140940200* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938D20(&pArg1, &pArg2); ++pArg3, sub_000000014094A300((Object_14094A300**)(&pArg1)))
    {
        *pArg3 = *(Object_140940200*)sub_000000014094A050(&pArg1);
    }
    return pArg3;
}
