// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F6CE60;
struct Object_142F6CE60
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140A105E0(void*, void*);   // 0x0000000140A105E0
void* sub_000000014154ACC0(void*);   // 0x000000014154ACC0
void* sub_000000014301F710(void*);   // 0x000000014301F710

// 0x0000000142F6CE60
bool sub_0000000142F6CE60(Object_142F6CE60* pArg1, void* pArg2)
{
    return sub_0000000140A105E0(sub_000000014154ACC0(sub_000000014301F710(pArg2)), &pArg1->n00);
}
