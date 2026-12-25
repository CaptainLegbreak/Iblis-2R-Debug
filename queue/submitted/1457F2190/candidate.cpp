// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457F2190;
struct Object_1457F2190
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    int n08;                            // 0x08
};

void sub_0000000143A44424(int);   // 0x0000000143A44424
int sub_00000001457F1EF0(void*, void*);   // 0x00000001457F1EF0

// 0x00000001457F2190
void sub_00000001457F2190(Object_1457F2190* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001457F1EF0(pArg1, pArg2);
    if (nLocal1 < 0)
    {
        pArg1->n00 = 10;
        pArg1->n08 = nLocal1;
        sub_0000000143A44424(nLocal1);
    }
}
