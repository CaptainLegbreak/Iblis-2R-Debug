// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E9560;
struct Object_14090E3B0;
struct Object_140A2A370;
struct Object_1404E9560
{
    void sub_00000001404E9560(int, int);   // 0x00000001404E9560
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0
void sub_0000000140A2A370(Object_140A2A370*, int*, int*);   // 0x0000000140A2A370

// 0x00000001404E8FC0
void _register_onexit_function(Object_1404E9560* pArg1, Object_14090E3B0* pArg2)
{
    if (pArg1->n04 == 0)
        return;
    Object_140A2A370* pLocal1 = (Object_140A2A370*)sub_000000014090E3B0(pArg2);
    int nLocal2;
    int nLocal3;
    sub_0000000140A2A370(pLocal1, &nLocal2, &nLocal3);
    pArg1->sub_00000001404E9560(nLocal2, nLocal3);
}
