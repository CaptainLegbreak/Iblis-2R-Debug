// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106F770;
struct Object_1411148D0;
struct Object_1411148D0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014106B400(void*);   // 0x000000014106B400
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770

// 0x00000001411148D0
bool sub_00000001411148D0(void* pArg1, Object_1411148D0* pArg2)
{
    return sub_000000014106F770((Object_14106F770*)sub_000000014106B400(&pArg2->n00));
}
