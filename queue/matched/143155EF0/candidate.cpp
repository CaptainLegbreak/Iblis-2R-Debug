// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143155FA0;
struct Object_143155EF0;
struct Object_143155EF0
{
    int n00;                            // 0x00
};

void* sub_0000000141D76A60(void*, int);   // 0x0000000141D76A60
int sub_000000014230A8E0(void*);   // 0x000000014230A8E0
void* sub_0000000142D9F710();   // 0x0000000142D9F710
bool sub_0000000143155FA0(Object_143155FA0*);   // 0x0000000143155FA0

// 0x0000000143155EF0
void sub_0000000143155EF0(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = -1;
    int nLocal3 = sub_0000000143155FA0((Object_143155FA0*)sub_0000000142D9F710()) ? -1 : 0;
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)sub_000000014230A8E0(pArg1); ++nLocal4)
    {
        ((Object_143155EF0*)sub_0000000141D76A60(pArg1, nLocal4))->n00 = nLocal3;
    }
}
