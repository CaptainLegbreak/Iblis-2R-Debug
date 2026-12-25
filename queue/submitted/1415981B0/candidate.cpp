// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;

int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670

// 0x00000001415981B0
bool sub_00000001415981B0(Object_14041E610* pArg1, Object_14041E610* pArg2)
{
    return sub_000000014041E520(pArg1) < sub_000000014041E610(pArg2) && sub_000000014041E610(pArg1) > sub_000000014041E520(pArg2) && sub_000000014041E670(pArg1) < sub_000000014041E4B0((Object_14041E4B0*)pArg2) && sub_000000014041E4B0((Object_14041E4B0*)pArg1) > sub_000000014041E670(pArg2);
}
