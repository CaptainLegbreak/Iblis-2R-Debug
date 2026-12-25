// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14481C170;
struct Object_14481C170
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143DA84E0(void*);   // 0x0000000143DA84E0
void* sub_0000000144821A60(void*);   // 0x0000000144821A60

// 0x000000014481C170
bool sub_000000014481C170(Object_14481C170* pArg1, void* pArg2)
{
    return sub_0000000144821A60(&pArg1->n00) == sub_0000000143DA84E0(pArg2);
}
