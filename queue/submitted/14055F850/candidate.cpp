// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055F850;
struct Object_14055F850_1;
struct Object_14055F850
{
    void* _unk0x00[3];
};
struct Object_14055F850_1
{
    void* _unk0x00[4];
};

bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880

// 0x000000014055F850
bool sub_000000014055F850(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_14055F850 tLocal4;
    void* pLocal3 = sub_0000000140410880(pLocal1, &tLocal4, &pLocal2);
    void* pLocal5 = pArg1;
    Object_14055F850_1 tLocal7;
    void* pLocal6 = sub_00000001404106D0(pLocal5, &tLocal7);
    return sub_000000014040E4E0(pLocal3, pLocal6);
}
