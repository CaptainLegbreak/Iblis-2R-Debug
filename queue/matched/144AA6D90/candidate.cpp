// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA6D90;
struct Object_144AA6D90_1;
struct Object_144AA6D90_1
{
    void* _unk0x00[3];
};
struct Object_144AA6D90
{
    void* _unk0x00[3];
};

bool sub_00000001449D4D20(void*, void*);   // 0x00000001449D4D20
void* sub_00000001449F5A80(void*, void*);   // 0x00000001449F5A80
void* sub_0000000144AACAF0(void*, void*, void*);   // 0x0000000144AACAF0

// 0x0000000144AA6D90
bool sub_0000000144AA6D90(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144AA6D90 tLocal2;
    sub_0000000144AACAF0(pLocal1, &tLocal2, &pArg2);
    void* pLocal3 = pArg1;
    Object_144AA6D90_1 tLocal4;
    return sub_00000001449D4D20(&tLocal2, sub_00000001449F5A80(pLocal3, &tLocal4));
}
