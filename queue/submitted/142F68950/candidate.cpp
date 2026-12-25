// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ModelInstance;
struct Object_142F68950;
struct Object_142F68950
{
    void* _unk0x00[3];
};
struct ModelInstance
{
    char _unk0x00[0x640];
    unsigned char n640;                     // 0x640
};

extern char g_0000000147B5A508[];   // 0x0000000147B5A508
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142F686B0(void*);   // 0x0000000142F686B0
bool sub_0000000142F68D80(void*, unsigned char);   // 0x0000000142F68D80
void sub_0000000142F69120(void*);   // 0x0000000142F69120

// 0x0000000142F68950
bool UpdateLOD(ModelInstance* pArg1, unsigned char nArg2)
{
    Object_142F68950 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147B5A508, 1);
    bool bLocal2 = false;
    if (nArg2 != pArg1->n640)
    {
        bLocal2 = sub_0000000142F68D80(pArg1, nArg2);
        if (bLocal2)
        {
            sub_0000000142F69120(pArg1);
            sub_0000000142F686B0(pArg1);
        }
    }
    bool bLocal3 = bLocal2;
    sub_000000014033AAB0(&tLocal1);
    return bLocal3;
}
