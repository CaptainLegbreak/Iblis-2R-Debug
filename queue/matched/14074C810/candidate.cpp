// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038FF10;
struct Object_1406A3D20;
struct Object_14038FF10
{
    void* p00;                              // 0x00
    char _unk0x08[0x168];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
};

extern char g_0000000145C89E18[];   // 0x0000000145C89E18
extern char g_0000000149E8DB78[];   // 0x0000000149E8DB78
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x000000014074C810
float sub_000000014074C810(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_0000000145C89E18;
    if (sub_000000014038FF10(pArg1))
    {
        Object_1406A3D20* pLocal1 = (Object_1406A3D20*)sub_00000001406A2CF0(pArg1, (void*)"tabs");
        if (pLocal1)
        {
            int nLocal2 = sub_00000001406A3D20(pLocal1);
            sub_00000001406A28F0(g_0000000149E8DB78, &nLocal2);
        }
    }
    FreeBuffer(*(Buffer*)(&pArg1->n198));
    FreeBuffer(*(Buffer*)(&pArg1->n170));
    return sub_00000001415B5CC0(pArg1);
}
