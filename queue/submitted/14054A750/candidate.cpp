// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14054A750;
struct Object_14054A750
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

int sub_0000000140547580(void*, int);   // 0x0000000140547580
void* sub_0000000140549D50(void*);   // 0x0000000140549D50
bool sub_000000014054AB00(void*);   // 0x000000014054AB00

// 0x000000014054A750
int sub_000000014054A750(Object_14054A750* pArg1)
{
    if (sub_0000000140547580(&pArg1->n18, 5) != 3 || sub_000000014054AB00(&pArg1->n00))
        return 0;
    return *(int*)sub_0000000140549D50(&pArg1->n00);
}
