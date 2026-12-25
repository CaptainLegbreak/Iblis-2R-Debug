// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3D20;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_140FABDF0;
struct Object_140FABDF0
{
    char _unk0x00[0x168];
    Object_1408AF210* p168;                 // 0x168
    char _unk0x170[0x20];
    Object_1406A3D20* p190;                 // 0x190
    char _unk0x198[0x90];
    unsigned char n228;                     // 0x228
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* sub_0000000140FB1580(void*, void*);   // 0x0000000140FB1580
void* sub_0000000140FB33B0(void*);   // 0x0000000140FB33B0

// 0x0000000140FABDF0
bool sub_0000000140FABDF0(Object_140FABDF0* pArg1)
{
    void* pLocal1;
    return pArg1->p190 && !sub_00000001406A3D20(pArg1->p190) && pArg1->p168 && sub_00000001408AF210(pArg1->p168) && sub_00000001408AF240((Object_1408AF240*)pArg1->p168) >= 0 && sub_0000000140FB33B0(&pArg1->n228) > nullptr && ((char*)sub_000000014033DC20((pLocal1 = &pArg1->n228, sub_0000000140FB1580(pLocal1, (void*)(long long)sub_00000001408AF240((Object_1408AF240*)pArg1->p168)))))[0] != 95;
}
