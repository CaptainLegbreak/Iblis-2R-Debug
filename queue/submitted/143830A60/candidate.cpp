// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143830A60;
struct Object_143830A60_1;
struct Object_143830A60_1
{
    Object_143830A60_1* p00;                // 0x00
    Object_143830A60_1* p08;                // 0x08
    Object_143830A60_1* p10;                // 0x10
};
struct Object_143830A60
{
    char _unk0x00[0x8];
    Object_143830A60_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void sub_000000014382D910(void*, void*, void*);   // 0x000000014382D910
void* sub_000000014382FA90(void*);   // 0x000000014382FA90
void* sub_000000014382FB50(void*);   // 0x000000014382FB50
void sub_0000000143830580(void*, void*);   // 0x0000000143830580

// 0x0000000143830A60
void sub_0000000143830A60(void* pArg1)
{
    Object_143830A60* pLocal1 = (Object_143830A60*)sub_000000014382FA90(pArg1);
    sub_0000000143830580(pLocal1, nullptr);
    Object_143830A60_1* pLocal2 = pLocal1->p08;
    sub_000000014382D910(pLocal1, sub_000000014382FB50(pArg1), pLocal2->p08);
    pLocal2->p08 = pLocal2;
    pLocal2->p00 = pLocal2;
    pLocal2->p10 = pLocal2;
    pLocal1->p10 = nullptr;
}
