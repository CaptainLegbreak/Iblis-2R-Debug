// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E0C080;
struct Object_142E0C150;
struct Object_142E0C190;
struct Object_142E0C1E0;
struct Object_142E0C230;

bool sub_0000000142E0C080(Object_142E0C080*);   // 0x0000000142E0C080
bool sub_0000000142E0C150(Object_142E0C150*);   // 0x0000000142E0C150
bool sub_0000000142E0C190(Object_142E0C190*);   // 0x0000000142E0C190
bool sub_0000000142E0C1E0(Object_142E0C1E0*);   // 0x0000000142E0C1E0
bool sub_0000000142E0C230(Object_142E0C230*);   // 0x0000000142E0C230

// 0x0000000142DA1E40
bool sub_0000000142DA1E40(void* pArg1, Object_142E0C080* pArg2)
{
    return (sub_0000000142E0C080(pArg2) || sub_0000000142E0C150((Object_142E0C150*)pArg2)) && sub_0000000142E0C190((Object_142E0C190*)pArg2) && !sub_0000000142E0C1E0((Object_142E0C1E0*)pArg2) && !sub_0000000142E0C230((Object_142E0C230*)pArg2);
}
