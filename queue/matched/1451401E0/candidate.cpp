// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451401E0;
struct Object_1451401E0_1;
struct Object_1451401E0_2;
struct Object_1451401E0_3;
struct Object_1451401E0_3
{
    void* _unk0x00[5];
};
struct Object_1451401E0_2
{
    void* _unk0x00[3];
};
struct Object_1451401E0_1
{
    void* _unk0x00[3];
};
struct Object_1451401E0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000145145190(void*, void*, void*);   // 0x0000000145145190
bool sub_0000000145148120(void*, void*);   // 0x0000000145148120
void* sub_000000014514CB70(void*, void*);   // 0x000000014514CB70
void* sub_000000014514D540(void*, void*, void*);   // 0x000000014514D540

// 0x00000001451401E0
void* sub_00000001451401E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_1451401E0*)pArg1)->n90;
    Object_1451401E0_1 tLocal2;
    void* pLocal3 = sub_000000014514D540(pLocal1, &tLocal2, &pArg2);
    void* pLocal4 = &((Object_1451401E0*)pArg1)->n90;
    Object_1451401E0_2 tLocal5;
    void* pLocal6 = sub_000000014514CB70(pLocal4, &tLocal5);
    if (sub_0000000145148120(pLocal3, pLocal6))
    {
        void* pLocal7 = &((Object_1451401E0*)pArg1)->nB0;
        Object_1451401E0_3 tLocal8;
        return sub_0000000145145190(pLocal7, &tLocal8, &pArg2);
    }
}
