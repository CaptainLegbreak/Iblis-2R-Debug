// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B704C0;
struct Object_142B704C0_1;
struct Object_142B704C0
{
    int n00;                            // 0x00
};
struct Object_142B704C0_1
{
    Object_142B704C0* p00;              // 0x00
};

int sub_0000000142B725C0(void*);   // 0x0000000142B725C0

// 0x0000000142B704C0
void sub_0000000142B704C0(Object_142B704C0_1* pArg1, void* pArg2)
{
    if (sub_0000000142B725C0(&pArg2) != 0x444D4853)
    {
        return;
    }
    ++pArg1->p00->n00;
}
