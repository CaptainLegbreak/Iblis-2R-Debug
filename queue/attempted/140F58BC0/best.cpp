// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F58BC0;
struct Object_140F58BC0
{
    void* _unk0x00[5];
};

void* sub_0000000140F5B8E0(void*, void*);   // 0x0000000140F5B8E0
void* sub_0000000140F668D0(void*, void*);   // 0x0000000140F668D0
void* sub_0000000140F67360(void*, void*, void*);   // 0x0000000140F67360

// 0x0000000140F58BC0
void* sub_0000000140F58BC0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140F58BC0 tLocal1;
    sub_0000000140F67360(&tLocal1, pArg2, pArg3);
    void* pLocal2;
    sub_0000000140F668D0(&pLocal2, &tLocal1);
    sub_0000000140F5B8E0(pArg1, &pLocal2);
    return pArg1;
}
