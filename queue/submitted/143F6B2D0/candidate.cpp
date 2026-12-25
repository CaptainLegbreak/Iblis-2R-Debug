// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_1406A3D20;
struct Object_14038FF10
{
    void* p00;                              // 0x00
};

extern char g_00000001489CCBE8[];   // 0x00000001489CCBE8
extern char g_000000014B8456E0[];   // 0x000000014B8456E0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000143F6B2D0
float sub_0000000143F6B2D0(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_00000001489CCBE8;
    if (sub_000000014038FF10(pArg1))
    {
        Object_1406A3D20* pLocal1 = (Object_1406A3D20*)sub_00000001406A2CF0(pArg1, (void*)"Tabs");
        if (pLocal1)
        {
            int nLocal2 = sub_00000001406A3D20(pLocal1);
            sub_00000001406A28F0(g_000000014B8456E0, &nLocal2);
        }
    }
    return sub_00000001415B5CC0(pArg1);
}
