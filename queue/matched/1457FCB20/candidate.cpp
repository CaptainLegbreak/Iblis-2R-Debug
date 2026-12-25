// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FCB20;
struct Object_1457FCB20_1;
struct Object_1457FCB20_1
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
};
struct Object_1457FCB20
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
};

// 0x00000001457FCB20
bool sub_00000001457FCB20(Object_1457FCB20* pArg1, Object_1457FCB20_1* pArg2)
{
    return pArg1->p50 == pArg2->p50 && pArg1->p58 == pArg2->p58 && pArg1->p60 == pArg2->p60 && pArg1->p68 == pArg2->p68 && pArg1->p70 == pArg2->p70 && pArg1->p78 == pArg2->p78 && pArg1->p80 == pArg2->p80;
}
