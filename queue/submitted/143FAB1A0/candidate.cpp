// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FAB1A0;
struct Object_143FAB1A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0

// 0x0000000143FAB1A0
int sub_0000000143FAB1A0(Object_143FAB1A0* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p08)
    {
        nLocal1 = sub_0000000140382210(sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08)));
    }
    return nLocal1;
}
