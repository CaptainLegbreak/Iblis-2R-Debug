// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418F8C70;
struct Object_1418F8C70_1;
struct Object_1418F8C70
{
    void* _unk0x00[408];
};
struct Object_1418F8C70_1
{
    void* p00;                          // 0x00
    char _unk0x08[0xC70];
    void* pC78;                         // 0xC78
};

void Init(void*);   // 0x00000001418F8890

// 0x00000001418F8C70
void sub_00000001418F8C70(void* pArg1, Object_1418F8C70_1* pArg2)
{
    *(Object_1418F8C70*)pArg1 = *(Object_1418F8C70*)pArg2;
    pArg2->p00 = 0;
    pArg2->pC78 = 0;
    Init(pArg2);
}
