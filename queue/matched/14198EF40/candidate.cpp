// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198EF40;
struct Object_14198EF40
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AF73338[];   // 0x000000014AF73338
void sub_0000000141990010(void*, void*);   // 0x0000000141990010

// 0x000000014198EF40
bool sub_000000014198EF40(Object_14198EF40* pArg1, unsigned char nArg2)
{
    sub_0000000141990010(g_000000014AF73338, &pArg1->n00);
    return true;
}
